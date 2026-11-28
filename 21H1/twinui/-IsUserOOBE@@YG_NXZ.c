/*
 * XREFs of ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36 (-IsUserOOBEOrCredentialReset@@YG_NXZ.c)
 *     LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___::Invoke @ 0x103F6030 (LambdaHelpers--CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MAEXJ@Z @ 0x103F70C0 (-v_OnActivation@UserOobeHostAppManager@@MAEXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MAEXJ@Z @ 0x103F7240 (-v_OnLaunch@UserOobeHostAppManager@@MAEXJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsUserOOBE()
{
  unsigned __int16 v1[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM(
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)&stru_10035100,
    0,
    v1,
    0,
    savedregs);
  return *(_DWORD *)v1 != 0;
}
