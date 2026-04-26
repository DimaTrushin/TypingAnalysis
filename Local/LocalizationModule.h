#ifndef NSAPPLICATION_NSLOCAL_CLOCALIZATIONMODULE_H
#define NSAPPLICATION_NSLOCAL_CLOCALIZATIONMODULE_H

#include "Library/Observer4/Observer.h"
#include "Library/StlExtension/MvcWrappers.h"
#include "Local/LocaleID.h"
#include "Local/Localizer.h"

#include "Local/EngLocale.h"
#include "Local/RusLocale.h"

namespace NSApplication {
namespace NSLocal {

namespace NSLocalizationModuleDetail {

class CLocalizationModuleImpl {
  using CSeanceViewLocalizerObserver =
      NSLibrary::CObserver<CSeanceViewLocalizer>;
  using CSeanceViewLocalizerObservable =
      NSLibrary::CObservable<CSeanceViewLocalizer>;
  using CSeanceViewGetType = CSeanceViewLocalizerObservable::CGetType;

  using CStatisticsViewLocalizerObserver =
      NSLibrary::CObserver<CStatisticsViewLocalizer>;
  using CStatisticsViewLocalizerObservable =
      NSLibrary::CObservable<CStatisticsViewLocalizer>;
  using CStatisticsViewGetType = CStatisticsViewLocalizerObservable::CGetType;

  using CTextModeViewLocalizerObserver =
      NSLibrary::CObserver<CTextModeViewLocalizer>;
  using CTextModeViewLocalizerObservable =
      NSLibrary::CObservable<CTextModeViewLocalizer>;
  using CTextModeViewGetType = CTextModeViewLocalizerObservable::CGetType;

  using CSpeedPlotterLocalizerObserver =
      NSLibrary::CObserver<CSpeedPlotterLocalizer>;
  using CSpeedPlotterLocalizerObservable =
      NSLibrary::CObservable<CSpeedPlotterLocalizer>;
  using CSpeedPlotterGetType = CSpeedPlotterLocalizerObservable::CGetType;

  using CKeySchemePlotterLocalizerObserver =
      NSLibrary::CObserver<CKeySchemePlotterLocalizer>;
  using CKeySchemePlotterLocalizerObservable =
      NSLibrary::CObservable<CKeySchemePlotterLocalizer>;
  using CKeySchemePlotterGetType =
      CKeySchemePlotterLocalizerObservable::CGetType;

  using CStatisticsLocalizerObserver =
      NSLibrary::CObserver<CStatisticsLocalizer>;
  using CStatisticsLocalizerObservable =
      NSLibrary::CObservable<CStatisticsLocalizer>;
  using CStatisticsGetType = CStatisticsLocalizerObservable::CGetType;

  using CFileMenuLocalizerObserver = NSLibrary::CObserver<CFileMenuLocalizer>;
  using CFileMenuLocalizerObservable =
      NSLibrary::CObservable<CFileMenuLocalizer>;
  using CFileMenuGetType = CFileMenuLocalizerObservable::CGetType;

  using CFingerLayoutLocalizerObserver =
      NSLibrary::CObserver<CFingerLayoutLocalizer>;
  using CFingerLayoutLocalizerObservable =
      NSLibrary::CObservable<CFingerLayoutLocalizer>;
  using CFingerLayoutGetType = CFingerLayoutLocalizerObserver::CGetType;

public:
  CLocalizationModuleImpl() = default;

  void switchLocale(ELocale Lang);

  void subscribeToSeanceViewLocalizer(CSeanceViewLocalizerObserver* obs);
  void subscribeToStatisticsLocalizer(CStatisticsLocalizerObserver* obs);
  void
  subscribeToStatisticsViewLocalizer(CStatisticsViewLocalizerObserver* obs);
  void subscribeToTextModeViewLocalizer(CTextModeViewLocalizerObserver* obs);
  void subscribeToSpeedPlotterLocalizer(CSpeedPlotterLocalizerObserver* obs);
  void
  subscribeToKeySchemePlotterLocalizer(CKeySchemePlotterLocalizerObserver* obs);
  void subscribeToFileMenuLocalizer(CFileMenuLocalizerObserver* obs);
  void subscribeToFingerLayoutLocalizer(CFingerLayoutLocalizerObserver* obs);

private:
  void notifyAll();

  CSeanceViewLocalizerObservable makeSeanceViewLocalizer();
  CStatisticsViewLocalizerObservable makeStatisticsViewLocalizer();
  CStatisticsLocalizerObservable makeStatisticsLocalizer();
  CTextModeViewLocalizerObservable makeTextModeViewLocalizer();
  CSpeedPlotterLocalizerObservable makeSpeedPlotterLocalizer();
  CKeySchemePlotterLocalizerObservable makeKeySchemePlotterLocalizer();
  CFileMenuLocalizerObservable makeFileMenuLocalizer();
  CFingerLayoutLocalizerObservable makeFingerLayoutLocalizer();

  CLocalizer Localizer_ = CLocalizer::make<CRusLocale>();

  CSeanceViewLocalizerObservable SeanceViewLocalizerOutput_ =
      makeSeanceViewLocalizer();
  CStatisticsViewLocalizerObservable StatistiscViewLocalizerOutput_ =
      makeStatisticsViewLocalizer();
  CStatisticsLocalizerObservable StatisticsLocalizerOutput_ =
      makeStatisticsLocalizer();
  CTextModeViewLocalizerObservable TextModeViewLocalizerOutput_ =
      makeTextModeViewLocalizer();
  CSpeedPlotterLocalizerObservable SpeedPlotterLocalizerOutput_ =
      makeSpeedPlotterLocalizer();
  CKeySchemePlotterLocalizerObservable KeySchemePlotterLocalizerOutput_ =
      makeKeySchemePlotterLocalizer();
  CFileMenuLocalizerObservable FileMenuLocalizerOutput_ =
      makeFileMenuLocalizer();
  CFingerLayoutLocalizerObservable FingerLayoutLocalizerOutput_ =
      makeFingerLayoutLocalizer();
};

} // namespace NSLocalizationModuleDetail

using CLocalizationModule = NSLibrary::CModelWrapper<
    NSLocalizationModuleDetail::CLocalizationModuleImpl>;

} // namespace NSLocal
} // namespace NSApplication

#endif // NSAPPLICATION_NSLOCAL_CLOCALIZATIONMODULE_H
