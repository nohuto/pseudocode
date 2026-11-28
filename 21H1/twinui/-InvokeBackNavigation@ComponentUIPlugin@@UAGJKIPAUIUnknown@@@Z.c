/*
 * XREFs of ?InvokeBackNavigation@ComponentUIPlugin@@UAGJKIPAUIUnknown@@@Z @ 0x101EF9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F08C0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInte.c)
 */

void *__stdcall ComponentUIPlugin::InvokeBackNavigation(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  void *v4; // eax
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v11 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v11);
  v4 = (void *)ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
                 (ComponentUIPlugin *)((char *)this - 56),
                 a2,
                 a3,
                 &v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v12[0] = 0;
    LOBYTE(v13) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a4->QueryInterface)(
                   a4->QueryInterface,
                   a4,
                   &_GUID_4874a3f0_c856_52e6_ab24_d29fbf386438,
                   v12);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v11 + 228))(
                     *(_DWORD *)(*(_DWORD *)v11 + 228),
                     v11,
                     v12[0]);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 444;
    }
    else
    {
      v6 = 442;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5,
      v8,
      v9,
      v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    439,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4,
    v8,
    v9,
    v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v11);
  return v5;
}
