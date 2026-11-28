/*
 * XREFs of ?IShellItem_IsCloudItemPinned@@YG_NPAUIShellItem@@@Z @ 0x69B33905
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z @ 0x69B337F3 (-IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z.c)
 */

char __thiscall IShellItem_IsCloudItemPinned(int (__thiscall ***this)(_DWORD, void *, GUID *, void **))
{
  char v1; // bl
  ULONG v3; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( (int)IShellItem_GetFileAttributes(this, &v3) >= 0 )
    return (v3 & 0x180000) == 0x80000;
  return v1;
}
