/*
 * XREFs of ?IsCredentialReset@@YG_NXZ @ 0x100A29C4
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 *     ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36 (-IsUserOOBEOrCredentialReset@@YG_NXZ.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10247FA0 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsCredentialReset()
{
  unsigned __int16 v1[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM((HKEY)&stru_10034310, 0, v1, 0, savedregs);
  return *(_DWORD *)v1 != 0;
}
