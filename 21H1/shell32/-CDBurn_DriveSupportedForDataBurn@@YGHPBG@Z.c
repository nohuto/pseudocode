/*
 * XREFs of ?CDBurn_DriveSupportedForDataBurn@@YGHPBG@Z @ 0x69A286EF
 * Callers:
 *     _SHELL32_CDBurn_DriveSupportedForDataBurn@4 @ 0x69AD41A0 (_SHELL32_CDBurn_DriveSupportedForDataBurn@4.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UAEKXZ @ 0x69B56B30 (-GetMTPTContentType@CMtPtLocal@@UAEKXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 */

int __cdecl CDBurn_DriveSupportedForDataBurn()
{
  int v0; // esi
  int *v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( CCDBurn::_GetCachedDriveInfo(0, v3, 0, v2, *(int **)v3) >= 0 )
    return *(_DWORD *)v3;
  return v0;
}
