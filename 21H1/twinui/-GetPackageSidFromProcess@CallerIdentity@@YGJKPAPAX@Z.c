/*
 * XREFs of ?GetPackageSidFromProcess@CallerIdentity@@YGJKPAPAX@Z @ 0x103E31DD
 * Callers:
 *     ?_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z @ 0x10363A87 (-_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E324F (-GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z.c)
 */

unsigned int __fastcall CallerIdentity::GetPackageSidFromProcess(DWORD a1, _DWORD *a2)
{
  HANDLE v2; // esi
  signed int LastError; // eax
  unsigned int PackageSidFromProcessHandle; // edi
  bool v5; // sf
  CallerIdentity *v7; // [esp+0h] [ebp-1Ch]
  void *v8; // [esp+4h] [ebp-18h]
  void **v9; // [esp+8h] [ebp-14h]

  *a2 = 0;
  v2 = OpenProcess(0x1000u, 0, a1);
  if ( v2 )
  {
    PackageSidFromProcessHandle = CallerIdentity::GetPackageSidFromProcessHandle(v7, v8, v9);
  }
  else
  {
    LastError = GetLastError();
    PackageSidFromProcessHandle = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      PackageSidFromProcessHandle = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      PackageSidFromProcessHandle = -2147467259;
  }
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v2);
  return PackageSidFromProcessHandle;
}
