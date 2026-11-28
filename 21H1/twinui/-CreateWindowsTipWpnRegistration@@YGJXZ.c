/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YGJXZ @ 0x100E928F
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0 (-OnShellReady@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CreateWindowsTipWpnRegistration()
{
  void *v0; // eax
  void *v1; // esi
  LPVOID v2; // esi
  int (__thiscall *v3)(_DWORD, LPVOID, int *); // edi
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  ppv = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v0 = (void *)CoCreateInstance(
                 &_GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                 0,
                 4u,
                 &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                 &ppv);
  v1 = v0;
  if ( (int)v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      376,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v0,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  v10[0] = 0;
  LOBYTE(v11) = 1;
  v2 = ppv;
  v3 = *(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)ppv + 20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  v1 = (void *)v3(v3, v2, v10);
  if ( (int)v1 < 0 )
  {
    v5 = 379;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v1,
      v6,
      v7,
      v8);
    goto LABEL_5;
  }
  v1 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, const WCHAR *, int, int))(*(_DWORD *)v10[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v10[0] + 12),
                 v10[0],
                 L"System",
                 L"Windows.SystemToast.WindowsTip",
                 9471,
                 0x40000000);
  if ( (int)v1 < 0 )
  {
    v5 = 386;
    goto LABEL_10;
  }
  v1 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v1;
}
