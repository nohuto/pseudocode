/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YG_NPAUIShellItem@@@Z @ 0x69BF51F3
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItem_GetCachedFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69BF50F4 (-IShellItem_GetCachedFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 */

char __thiscall IShellItem_IsPartialCloudFilePlaceholderFromFindData(
        int (__thiscall ***this)(_DWORD, _DWORD, GUID *, void **))
{
  char v1; // bl
  _DWORD v3[149]; // [esp+8h] [ebp-258h] BYREF

  v1 = 0;
  if ( IShellItem_GetCachedFindData(this, v3) >= 0 )
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(v3[0], (v3[0] & 0x400) != 0 ? v3[9] : 0) & 0xA) == 8;
  return v1;
}
