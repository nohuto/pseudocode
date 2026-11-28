/*
 * XREFs of sub_180088048 @ 0x180088048
 * Callers:
 *     sub_180008BC8 @ 0x180008BC8 (sub_180008BC8.c)
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 *     sub_18006945C @ 0x18006945C (sub_18006945C.c)
 *     sub_180087F78 @ 0x180087F78 (sub_180087F78.c)
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 *     sub_180533634 @ 0x180533634 (sub_180533634.c)
 *     sub_18053C340 @ 0x18053C340 (sub_18053C340.c)
 *     sub_18053C400 @ 0x18053C400 (sub_18053C400.c)
 *     sub_18053C584 @ 0x18053C584 (sub_18053C584.c)
 *     sub_18058591C @ 0x18058591C (sub_18058591C.c)
 *     sub_18058E1E0 @ 0x18058E1E0 (sub_18058E1E0.c)
 *     sub_18058E24C @ 0x18058E24C (sub_18058E24C.c)
 *     sub_18058E2E0 @ 0x18058E2E0 (sub_18058E2E0.c)
 *     sub_18058ED44 @ 0x18058ED44 (sub_18058ED44.c)
 *     sub_18058F270 @ 0x18058F270 (sub_18058F270.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_180088048(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1806FF778;
  v6 = 0;
  if ( qword_1806FF778 )
  {
    *(_QWORD *)UserData = qword_1806FF778;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(RegHandle, a2, 0LL, 0LL, UserDataCount, UserData);
}
