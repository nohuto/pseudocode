/*
 * XREFs of sub_180265050 @ 0x180265050
 * Callers:
 *     sub_180155B50 @ 0x180155B50 (sub_180155B50.c)
 *     SHELL32_910_0 @ 0x180266710 (SHELL32_910_0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180265050(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805D77B0;
    *((_QWORD *)a1 + 1) = off_1805D77D8;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
