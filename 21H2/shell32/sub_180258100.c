/*
 * XREFs of sub_180258100 @ 0x180258100
 * Callers:
 *     sub_1802585A0 @ 0x1802585A0 (sub_1802585A0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802468F8 @ 0x1802468F8 (sub_1802468F8.c)
 *     sub_1802582D8 @ 0x1802582D8 (sub_1802582D8.c)
 */

char __fastcall sub_180258100(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  char result; // al

  v4 = (volatile signed __int32 *)sub_180114470(0x100uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    sub_1802582D8(v4 + 2, a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_1802468F8(a1);
  result = 1;
  *a1 = v5;
  return result;
}
