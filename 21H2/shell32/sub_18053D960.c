/*
 * XREFs of sub_18053D960 @ 0x18053D960
 * Callers:
 *     sub_18053C628 @ 0x18053C628 (sub_18053C628.c)
 *     sub_18053C8F0 @ 0x18053C8F0 (sub_18053C8F0.c)
 *     sub_180546630 @ 0x180546630 (sub_180546630.c)
 *     sub_1805471A0 @ 0x1805471A0 (sub_1805471A0.c)
 *     sub_1805472B4 @ 0x1805472B4 (sub_1805472B4.c)
 *     sub_180548D7C @ 0x180548D7C (sub_180548D7C.c)
 *     sub_180548EC8 @ 0x180548EC8 (sub_180548EC8.c)
 *     sub_1805493A0 @ 0x1805493A0 (sub_1805493A0.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18053D960(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
