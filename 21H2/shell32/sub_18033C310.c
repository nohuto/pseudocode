/*
 * XREFs of sub_18033C310 @ 0x18033C310
 * Callers:
 *     sub_180339D88 @ 0x180339D88 (sub_180339D88.c)
 *     sub_18033B240 @ 0x18033B240 (sub_18033B240.c)
 *     sub_18033B798 @ 0x18033B798 (sub_18033B798.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18033C310(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v6; // si
  ULONGLONG TickCount64; // r10
  char result; // al

  v4 = a1;
  *a4 = a3;
  v6 = a2 == 1;
  TickCount64 = GetTickCount64();
  result = v6;
  if ( a2 == 1 )
    goto LABEL_5;
  if ( a3 < TickCount64 && TickCount64 - a3 >= v4 )
  {
    result = 1;
LABEL_5:
    *a4 = TickCount64;
  }
  return result;
}
