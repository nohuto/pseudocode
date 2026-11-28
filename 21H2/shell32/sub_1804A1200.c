/*
 * XREFs of sub_1804A1200 @ 0x1804A1200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_1804A05DC @ 0x1804A05DC (sub_1804A05DC.c)
 */

__int64 __fastcall sub_1804A1200(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rcx

  v5 = sub_1804A05DC(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    v6 = a1[7];
    if ( v6 )
      sub_1800C4EE0(v6, (__int64)sub_1804A0E30, 0LL);
    v5 = 0;
  }
  return sub_18049F8A4((__int64)a1, 0x401u, (WPARAM)(a1 + 7), v5);
}
