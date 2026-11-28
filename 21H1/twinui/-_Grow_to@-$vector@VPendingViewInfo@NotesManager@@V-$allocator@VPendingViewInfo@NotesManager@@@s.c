/*
 * XREFs of ?_Grow_to@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IBEII@Z @ 0x102F40E5
 * Callers:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<NotesManager::PendingViewInfo>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 40;
  result = 107374182 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
