/*
 * XREFs of ??1EnterpriseChromeServiceProvider@@UAE@XZ @ 0x102395E8
 * Callers:
 *     ??_GEnterpriseChromeServiceProvider@@UAEPAXI@Z @ 0x10239702 (--_GEnterpriseChromeServiceProvider@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

void __thiscall EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(
        EnterpriseChromeServiceProvider *this)
{
  void *v2; // ecx
  void *v3; // ecx
  int v4; // eax
  struct wil::details::wnf_subscription_state_base *v5; // [esp+0h] [ebp-1Ch]
  void (__stdcall *v6)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+18h] [ebp-4h]

  v8 = 0;
  if ( *((_DWORD *)this + 29) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 29), v5);
  v8 = 1;
  if ( *((_DWORD *)this + 28) )
  {
    v7 = *((_DWORD *)this + 28);
    v6 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  v8 = 2;
  v2 = (void *)*((_DWORD *)this + 27);
  *((_DWORD *)this + 27) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  v8 = -1;
  v4 = *((_DWORD *)this + 25);
  if ( v4 )
  {
    *((_DWORD *)this + 25) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v4);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 23);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 22);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v8 = 3;
  *((_DWORD *)this + 13) = -1073741823;
  LOBYTE(v8) = 7;
  CImmersiveShellComponent::~CImmersiveShellComponent((EnterpriseChromeServiceProvider *)((char *)this + 12));
  LOBYTE(v8) = 5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
