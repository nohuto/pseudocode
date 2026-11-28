/*
 * XREFs of _lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_::operator() @ 0x1013D1E6
 * Callers:
 *     _lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_::_lambda_invoker_stdcall_ @ 0x1013CB60 (_lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV?$ComPtr@UIDCompositionScaleTransform@@@WRL@Microsoft@@@Z @ 0x10132CDB (--0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV-$ComPtr@UIDCompositionScaleTransform@@@WRL.c)
 */

int __stdcall lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_::operator()(PTP_CALLBACK_INSTANCE pci, int a2, int a3)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-14h] BYREF
  void *v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  _lambda_a741aed501ba1d0f113cbfddfefab93c_::_lambda_a741aed501ba1d0f113cbfddfefab93c_(&v8, (int *)(a2 + 116));
  v10 = 0;
  DisassociateCurrentThreadFromCallback(pci);
  v9[0] = 0;
  LOBYTE(v10) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  v3 = (void *)Microsoft::WRL::AgileRef::InternalResolve(
                 (Microsoft::WRL::AgileRef *)&v8,
                 &_GUID_c50898f6_c536_5f47_8583_8b2c2438a13b,
                 v9);
  if ( (int)v3 >= 0 )
  {
    if ( v9[0] )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v9[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 12),
        v9[0],
        0,
        0);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v3,
      v5,
      v6,
      v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
}
