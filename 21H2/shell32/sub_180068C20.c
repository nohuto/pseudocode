/*
 * XREFs of sub_180068C20 @ 0x180068C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_1805423C8 @ 0x1805423C8 (sub_1805423C8.c)
 */

__int64 __fastcall sub_180068C20(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax

  if ( *(_DWORD *)(a1 + 840) == a2 )
  {
    v4 = sub_1800C2B80(a1 - 88);
    v5 = *(_QWORD *)(a1 + 824);
    if ( v4 )
      v6 = sub_1805423C8(v5);
    else
      v6 = sub_1800BFC64(v5);
    if ( (unsigned int)sub_1800BFBFC(*(_QWORD *)(a1 + 848)) != v6 )
      sub_1800C5990(a1, a2, 0LL);
  }
  return 0LL;
}
