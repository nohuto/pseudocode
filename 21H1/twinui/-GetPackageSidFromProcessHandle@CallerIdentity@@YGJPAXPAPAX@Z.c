/*
 * XREFs of ?GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E324F
 * Callers:
 *     ?GetPackageSidFromProcess@CallerIdentity@@YGJKPAPAX@Z @ 0x103E31DD (-GetPackageSidFromProcess@CallerIdentity@@YGJKPAPAX@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x100AD9D8 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E32B0 (-GetPackageSidFromProcessToken@CallerIdentity@@YGJPAXPAPAX@Z.c)
 */

unsigned int __fastcall CallerIdentity::GetPackageSidFromProcessHandle(void *a1, _DWORD *a2)
{
  signed int v2; // eax
  unsigned int PackageSidFromProcessToken; // esi
  bool v4; // sf
  HANDLE v5; // ecx
  void *v6; // ecx
  CallerIdentity *v8; // [esp+0h] [ebp-20h]
  void *v9; // [esp+4h] [ebp-1Ch]
  void **v10; // [esp+8h] [ebp-18h]
  HANDLE v11[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  v11[0] = 0;
  v2 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(a1, v11);
  PackageSidFromProcessToken = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    PackageSidFromProcessToken = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
    PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(v8, v9, v10);
  v11[3] = 0;
  v5 = v11[0];
  v11[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
    CloseHandle(v6);
  return PackageSidFromProcessToken;
}
