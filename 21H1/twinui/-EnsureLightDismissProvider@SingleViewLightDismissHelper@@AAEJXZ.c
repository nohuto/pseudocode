/*
 * XREFs of ?EnsureLightDismissProvider@SingleViewLightDismissHelper@@AAEJXZ @ 0x1025FC25
 * Callers:
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FCED (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall SingleViewLightDismissHelper::EnsureLightDismissProvider(SingleViewLightDismissHelper *this)
{
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // esi
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( *(_DWORD *)this )
    return 0;
  ppv = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                 0,
                 4u,
                 &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                 &ppv);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v11[0] = 0;
    LOBYTE(v12) = 1;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   v11);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      if ( !*(_DWORD *)this )
      {
        *(_DWORD *)this = v11[0];
        v11[0] = 0;
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        42,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
        v6,
        v7,
        v8,
        v9);
    }
    LOBYTE(v12) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      35,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
