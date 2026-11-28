/*
 * XREFs of sub_18040CDC0 @ 0x18040CDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18040CDC0(__int64 a1, char *a2)
{
  unsigned int v2; // r8d
  _UNKNOWN **v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rax
  void *v7; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  v2 = 0;
  v3 = &off_1805FA900;
  v4 = -2147467259;
  while ( 1 )
  {
    v5 = *(_QWORD *)(a1 + 20) - *(_QWORD *)*v3;
    if ( !v5 )
      v5 = *(_QWORD *)(a1 + 28) - *((_QWORD *)*v3 + 1);
    if ( !v5 )
      break;
    ++v2;
    v3 += 7;
    if ( v2 >= 0x36 )
      return v4;
  }
  return (unsigned int)sub_180013534(
                         hInstance,
                         *((unsigned int *)&off_1805FA900 + 14 * v2 + 3),
                         v2,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
                         v7,
                         a2);
}
