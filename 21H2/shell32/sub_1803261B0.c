/*
 * XREFs of sub_1803261B0 @ 0x1803261B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180334120 @ 0x180334120 (sub_180334120.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 */

__int64 __fastcall sub_1803261B0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v1 + 2021) )
    return sub_1803399BC(v1);
  if ( (unsigned __int8)sub_180334120(v1) )
    sub_180336C54(v1, 2LL);
  return sub_18032D4C8(v1);
}
