/*
 * XREFs of sub_18030F28C @ 0x18030F28C
 * Callers:
 *     sub_18030D020 @ 0x18030D020 (sub_18030D020.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_18030F28C(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int i; // edi
  __int64 v5; // rcx

  result = *(_QWORD *)(a1 + 72);
  if ( result )
    v3 = *(_DWORD *)result;
  else
    v3 = 0;
  for ( i = 0; i < v3; *(_QWORD *)(result + 56) = v5 )
  {
    result = sub_180040E20(*(_QWORD *)(a1 + 72), i++);
    v5 = *(_QWORD *)(result + 48);
    *(_QWORD *)(result + 48) = 0LL;
  }
  return result;
}
