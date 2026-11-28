/*
 * XREFs of sub_18024ECD8 @ 0x18024ECD8
 * Callers:
 *     sub_18024F5C0 @ 0x18024F5C0 (sub_18024F5C0.c)
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024ECD8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( *(_DWORD *)(a1 + 12) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16));
    *(_DWORD *)(a1 + 12) = 0;
  }
  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
