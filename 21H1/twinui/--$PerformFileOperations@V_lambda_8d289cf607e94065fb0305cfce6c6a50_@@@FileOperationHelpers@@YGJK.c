/*
 * XREFs of ??$PerformFileOperations@V_lambda_8d289cf607e94065fb0305cfce6c6a50_@@@FileOperationHelpers@@YGJKABV_lambda_8d289cf607e94065fb0305cfce6c6a50_@@@Z @ 0x1032E373
 * Callers:
 *     ?ShowCFD@CFilePickerController@@AAEJXZ @ 0x103393D3 (-ShowCFD@CFilePickerController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall FileOperationHelpers::PerformFileOperations<_lambda_8d289cf607e94065fb0305cfce6c6a50_>(
        int a1,
        _DWORD **a2)
{
  void *Instance; // eax
  int v4; // esi
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  LPVOID ppv[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppv[0] = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(&CLSID_FileOperation, 0, 0x17u, &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, ppv);
  v4 = (int)Instance;
  if ( (int)Instance >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                   ppv[0],
                   9748);
    v4 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 72))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 72),
                     ppv[0],
                     **a2,
                     0);
      v4 = (int)v6;
      if ( (int)v6 >= 0 )
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 84))(
               *(_DWORD *)(*(_DWORD *)ppv[0] + 84),
               ppv[0]);
      else
        wil::details::in1diag3::Return_Hr(
          16,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\FileOperationHelpers.h",
          v6,
          v8,
          v9,
          v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        15,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\FileOperationHelpers.h",
        v5,
        v8,
        v9,
        v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      12,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\FileOperationHelpers.h",
      Instance,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v4;
}
