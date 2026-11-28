/*
 * XREFs of ?_SetSimple@CMergedFolder@@IAEXPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B67B0F
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 * Callees:
 *     <none>
 */

void __thiscall CMergedFolder::_SetSimple(CMergedFolder *this, struct _ITEMIDLIST_RELATIVE **a2)
{
  _WORD *v2; // eax

  v2 = *a2;
  if ( *(_WORD *)*a2 >= 0x10u && *((_DWORD *)v2 + 1) == 1298625857 && *((_DWORD *)v2 + 2) >= 3u )
    v2[1] |= 1u;
}
