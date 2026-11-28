/*
 * XREFs of ?IsAutoLogonAfterCredentialReset@@YG_NXZ @ 0x1009F176
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsAutoLogonAfterCredentialReset()
{
  unsigned __int16 v1[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM((HKEY)&stru_10034334, 0, v1, 0, savedregs);
  return *(_DWORD *)v1 != 0;
}
