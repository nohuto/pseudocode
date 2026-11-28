/*
 * XREFs of sub_18057C960 @ 0x18057C960
 * Callers:
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_1804830E8 @ 0x1804830E8 (sub_1804830E8.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18057CA00 @ 0x18057CA00 (sub_18057CA00.c)
 */

LPVOID *__fastcall sub_18057C960(const void **a1)
{
  LPVOID *v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi

  v2 = (LPVOID *)sub_1800C51B0(*((_DWORD *)a1 + 5), *((_DWORD *)a1 + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)a1;
    v4 = v3 * *((unsigned int *)a1 + 5);
    if ( v4 <= 0xFFFFFFFF && (unsigned int)sub_18057CA00(v2, (unsigned int)v3) )
    {
      memcpy(v2[1], a1[1], (unsigned int)v4);
      *(_DWORD *)v2 = *(_DWORD *)a1;
    }
    else
    {
      sub_1800C5110(v2);
      return 0LL;
    }
  }
  return v2;
}
