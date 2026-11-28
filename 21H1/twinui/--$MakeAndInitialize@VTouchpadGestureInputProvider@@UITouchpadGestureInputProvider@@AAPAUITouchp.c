/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Z @ 0x100EB080
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F (-TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB120 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z.c)
 *     ??0TouchpadGestureInputProvider@@QAE@XZ @ 0x100EB390 (--0TouchpadGestureInputProvider@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        _DWORD *a1,
        struct ITouchpadGestureHandler **a2)
{
  TouchpadGestureInputProvider *v4; // eax
  TouchpadGestureInputProvider *v5; // esi
  int v6; // edi
  int Interface; // eax
  unsigned int (__stdcall *v8)(int); // ebx

  *a1 = 0;
  v4 = (TouchpadGestureInputProvider *)operator new(0x28u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
  v6 = TouchpadGestureInputProvider::RuntimeClassInitialize(v5, *a2);
  if ( v6 >= 0 )
  {
    if ( **(_DWORD (__stdcall ***)(_DWORD, _DWORD, _DWORD))v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface(
                    v5,
                    &_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                    a1);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, TouchpadGestureInputProvider *, GUID *, _DWORD *))v5)(
                    **(_DWORD **)v5,
                    v5,
                    &_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                    a1);
    v6 = Interface;
  }
  if ( v5 )
  {
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v5 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v5);
    else
      ((void (__thiscall *)(_DWORD, TouchpadGestureInputProvider *))v8)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v6;
}
