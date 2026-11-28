/*
 * XREFs of _AllowSilentDefaultTakeOver @ 0x69A6F994
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall AllowSilentDefaultTakeOver(HKEY hkey)
{
  return SHRegGetValueW(hkey, 0, L"AllowSilentDefaultTakeOver", 0xFFFF, 0, 0, 0) == 0;
}
