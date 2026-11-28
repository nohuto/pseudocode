/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C014DAFC
 * Callers:
 *     IppStartProtocolManager @ 0x1C014DF90 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedList @ 0x1C014DAC4 (IppInitializeLockedList.c)
 *     IppInitializeLockedHashTable @ 0x1C016AFF8 (IppInitializeLockedHashTable.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 19376);
  *(_QWORD *)(a1 + 19424) = a1 + 19416;
  *(_QWORD *)(a1 + 19416) = a1 + 19416;
  IppInitializeLockedHashTable(a1 + 19824);
  IppInitializeLockedList(a1 + 19856);
  IppInitializeLockedList(a1 + 456);
}
