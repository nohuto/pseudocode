/*
 * XREFs of ?Next@CMRUEnumHandlers@@QAEHXZ @ 0x69AB9073
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB46B (-_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 */

BOOL __thiscall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = v1 + 1;
  return EnumMRUListW(*(void **)this, v1, (int)this + 8, 260) != -1;
}
