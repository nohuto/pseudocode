/*
 * XREFs of _SHChangeMenuWasSentByMe@8 @ 0x69CB8619
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHChangeMenuWasSentByMe(int a1, int a2)
{
  return *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 && *(_DWORD *)(a2 + 14) == GetCurrentProcessId();
}
