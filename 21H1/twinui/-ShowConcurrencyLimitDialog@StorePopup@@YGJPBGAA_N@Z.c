/*
 * XREFs of ?ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z @ 0x103AA1E0
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

int __fastcall StorePopup::ShowConcurrencyLimitDialog(int a1, bool *a2)
{
  int v4; // esi
  void *v5; // eax
  int v6; // ecx
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-418h]
  const char *v10; // [esp+4h] [ebp-414h]
  int v11; // [esp+8h] [ebp-410h]
  int v12; // [esp+Ch] [ebp-40Ch] BYREF
  unsigned __int16 v13[256]; // [esp+10h] [ebp-408h] BYREF
  WCHAR Buffer[258]; // [esp+210h] [ebp-208h] BYREF
  int retaddr; // [esp+41Ch] [ebp+4h]

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B5u, Buffer, 256) - 1) <= 0xFF )
  {
    v5 = (void *)StringCchPrintfW(v13, 0x100u, (const unsigned __int16 *)Buffer, a1);
    v4 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      v12 = 0;
      v7 = (void *)StorePopup::ShowDialog(v13, 0x3475u, v6, (int)&v12);
      v4 = (int)v7;
      if ( (int)v7 >= 0 )
      {
        v4 = 0;
        *a2 = *(_DWORD *)(v12 + 40) == 13429;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          82,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          v7,
          v9,
          v10,
          v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
        v5,
        v9,
        v10,
        v11);
    }
  }
  else
  {
    v4 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      76,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (void *)0x8007007A,
      v9,
      v10,
      v11);
  }
  return v4;
}
