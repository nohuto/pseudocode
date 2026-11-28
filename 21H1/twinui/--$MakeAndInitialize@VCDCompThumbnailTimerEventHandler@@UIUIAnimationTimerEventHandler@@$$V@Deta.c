/*
 * XREFs of ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUIAnimationTimerEventHandler@@@Z @ 0x100E8AD8
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationTimerEventHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8B70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E8B70.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(
        _DWORD *this)
{
  _DWORD *v2; // eax
  int v3; // esi
  int v4; // ecx
  int Interface; // eax
  int v6; // edi
  unsigned int (__stdcall *v7)(int); // ebx

  *this = 0;
  v2 = operator new(0xCu, (const struct std::nothrow_t *)std::nothrow);
  v3 = (int)v2;
  if ( !v2 )
    return -2147024882;
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  v2[2] = 1;
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationTimerEventHandler>::`vftable';
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  *(_DWORD *)v3 = &CDCompThumbnailTimerEventHandler::`vftable';
  if ( CDCompThumbnailTimerEventHandler::`vftable' == (wil::TraceLoggingProvider *const)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationTimerEventHandler>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationTimerEventHandler>::QueryInterface(
                  v3,
                  &_GUID_274a7dea_d771_4095_abbd_8df7abd23ce3,
                  this);
  else
    Interface = ((int (__stdcall *)(int, GUID *, _DWORD *))CDCompThumbnailTimerEventHandler::`vftable')(
                  v3,
                  &_GUID_274a7dea_d771_4095_abbd_8df7abd23ce3,
                  this);
  v6 = Interface;
  v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release(v3);
  else
    ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v6;
}
