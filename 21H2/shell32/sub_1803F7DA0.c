/*
 * XREFs of sub_1803F7DA0 @ 0x1803F7DA0
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 * Callees:
 *     sub_1803F5E74 @ 0x1803F5E74 (sub_1803F5E74.c)
 *     sub_1803F60B8 @ 0x1803F60B8 (sub_1803F60B8.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F84E8 @ 0x1803F84E8 (sub_1803F84E8.c)
 */

void __fastcall sub_1803F7DA0(DirectUI::Element *a1, __int64 a2, unsigned __int16 a3)
{
  int v3; // ebx
  __int64 v5; // rax

  *((_QWORD *)a1 + 70) = 0LL;
  v3 = a2;
  sub_1803F6604((__int64)a1, a2, a3);
  sub_1803F60B8((__int64)a1);
  sub_1803F84E8(a1, 0LL);
  if ( v3 )
  {
    v5 = *((_QWORD *)a1 + 32);
    if ( *(_DWORD *)(v5 + 176) )
      sub_1803F5E74(a1, *(_DWORD *)(v5 + 172));
  }
}
