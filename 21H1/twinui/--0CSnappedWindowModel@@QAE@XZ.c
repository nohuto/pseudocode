/*
 * XREFs of ??0CSnappedWindowModel@@QAE@XZ @ 0x1038D1B2
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindowModel@@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Z @ 0x1038CCBD (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollec.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC468 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CSnappedWindowModel *__thiscall CSnappedWindowModel::CSnappedWindowModel(CSnappedWindowModel *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CSnappedWindowModel::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
