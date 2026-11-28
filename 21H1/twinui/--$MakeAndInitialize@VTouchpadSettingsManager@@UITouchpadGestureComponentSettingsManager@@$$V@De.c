/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureComponentSettingsManager@@@Z @ 0x10101086
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x101017F0 (-TouchpadSettingsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10101110 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10101110.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QAE@XZ @ 0x1010118F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UITouchpadGestureCo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FEF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Ch_ea_1011FEF0.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(
        _DWORD *this)
{
  _DWORD **v2; // eax
  _DWORD **v3; // esi
  int Interface; // eax
  int v5; // edi
  int (__stdcall *v6)(_DWORD); // ebx

  *this = 0;
  v2 = (_DWORD **)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>(v2);
  *v3 = &TouchpadSettingsManager::`vftable';
  v3[3] = 0;
  v3[4] = 0;
  if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                  v3,
                  &_GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
                  this);
  else
    Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
                  **v3,
                  v3,
                  &_GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
                  this);
  v5 = Interface;
  v6 = (int (__stdcall *)(_DWORD))(*v3)[2];
  if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v3);
  else
    ((void (__thiscall *)(_DWORD, _DWORD **))v6)((*v3)[2], v3);
  return v5;
}
