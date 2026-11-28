/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x18043BD0C
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18043DFB4 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18043BB04 (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v1; // bl
  struct _WIN32_FIND_DATAW v3; // [rsp+20h] [rbp-268h] BYREF

  v1 = 0;
  if ( (int)IShellItem_GetCachedFindData(a1, &v3) >= 0 )
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              v3.dwFileAttributes,
              (v3.dwFileAttributes & 0x400) != 0 ? v3.dwReserved0 : 0) & 0xA) == 8;
  return v1;
}
