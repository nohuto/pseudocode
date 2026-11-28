/*
 * XREFs of sub_180144DE0 @ 0x180144DE0
 * Callers:
 *     sub_1801431B0 @ 0x1801431B0 (sub_1801431B0.c)
 *     sub_180144D08 @ 0x180144D08 (sub_180144D08.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180144DE0(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rbx

  v4 = sub_1800B8AC0(0x40uLL);
  v6 = v4;
  if ( v4 )
    sub_180120374((__int64)v4, a1);
  else
    v6 = 0LL;
  sub_180144C0C(v5, v6, a2);
}
