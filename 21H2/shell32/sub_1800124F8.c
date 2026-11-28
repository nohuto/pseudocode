/*
 * XREFs of sub_1800124F8 @ 0x1800124F8
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C5D90 @ 0x1800C5D90 (sub_1800C5D90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800124F8(__int64 a1)
{
  _QWORD *result; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  _QWORD *v5; // r14

  result = *(_QWORD **)(a1 + 160);
  if ( result )
    v3 = *(_DWORD *)result;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    result = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 160), i);
    v5 = result;
    if ( *result )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*result + 56LL))(*result);
      if ( (_DWORD)result )
        result = (_QWORD *)sub_1800C5D90(v5, 0LL);
    }
  }
  return result;
}
