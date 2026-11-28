/*
 * XREFs of sub_1801F34BC @ 0x1801F34BC
 * Callers:
 *     sub_1801F87D8 @ 0x1801F87D8 (sub_1801F87D8.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F3408 @ 0x1801F3408 (sub_1801F3408.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

__int64 __fastcall sub_1801F34BC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1 + 132;
  sub_1801F3408(a1 + 132);
  result = sub_1801F58D0(v2, &v6);
  if ( (int)result >= 0 )
  {
    result = sub_1800FEBF8(v6, &v7);
    if ( (int)result >= 0 )
    {
      v5 = v7;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 272LL))(v7, a2);
      return sub_1800AB7BC(v5);
    }
  }
  return result;
}
