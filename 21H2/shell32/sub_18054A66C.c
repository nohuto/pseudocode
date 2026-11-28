/*
 * XREFs of sub_18054A66C @ 0x18054A66C
 * Callers:
 *     sub_1804F4A80 @ 0x1804F4A80 (sub_1804F4A80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A06C @ 0x18054A06C (sub_18054A06C.c)
 */

__int64 __fastcall sub_18054A66C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(_QWORD); // rax

  v1 = 0LL;
  if ( !a1 )
    return 0LL;
  result = *(_QWORD *)(a1 + 8);
  if ( !result )
    return 0LL;
  if ( !*(_DWORD *)a1 )
  {
    v4 = (__int64 (__fastcall *)(_QWORD))sub_18054A06C();
    if ( v4 )
      return v4(*(_QWORD *)(a1 + 8));
    return v1;
  }
  return result;
}
