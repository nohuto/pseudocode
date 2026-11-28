/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x100E355A
 * Callers:
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUI.c)
 *     ??0CDCompDesktopThumbnail@@QAE@XZ @ 0x1022BF65 (--0CDCompDesktopThumbnail@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CDCompAbstractThumbnail@@IAE@XZ @ 0x100E1BA0 (--0CDCompAbstractThumbnail@@IAE@XZ.c)
 */

CDCompAbstractThumbnail *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(
        CDCompAbstractThumbnail *this)
{
  int v2; // ecx

  CDCompAbstractThumbnail::CDCompAbstractThumbnail(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 93) = 1;
  *(_DWORD *)this = &CSolidColorThumbnail::`vftable';
  *((_DWORD *)this + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
