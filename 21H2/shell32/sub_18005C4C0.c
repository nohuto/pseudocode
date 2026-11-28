/*
 * XREFs of sub_18005C4C0 @ 0x18005C4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009A788 @ 0x18009A788 (sub_18009A788.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE1C0 @ 0x1801DE1C0 (sub_1801DE1C0.c)
 */

__int64 __fastcall sub_18005C4C0(__int64 a1, _BYTE *a2, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  __int64 v9; // rbx
  char v10; // al

  v3 = 0;
  *a2 = 0;
  v6 = a1;
  if ( qword_180701A88 )
    v7 = (_QWORD *)sub_18009A788(a1, 0LL);
  else
    v7 = 0LL;
  if ( v7 && *v7 )
  {
    *a2 = 0;
    if ( (unsigned __int8)sub_1801DE1C0(v6, *v7, a2, a3) )
      *(_QWORD *)(v6 + 64) = a2;
    v9 = *v7;
    do
    {
      v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v9 + 8))(*(_QWORD *)(v9 + 8), v6);
      v9 = *(_QWORD *)(v9 + 16);
      v3 |= v10;
    }
    while ( v9 );
  }
  if ( qword_180701A90 )
  {
    LOBYTE(a1) = v3;
    qword_180701A90(a1, v6);
  }
  return sub_18005C550(v6);
}
