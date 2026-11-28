/*
 * XREFs of sub_18028FA08 @ 0x18028FA08
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x18006935C (SHELL32_IconCacheDestroy_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028FA08(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = a1;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    result = Global_WindowsStorage_Untyped_rgshil(a1, a2);
    a1 = *(_QWORD *)(i + result);
    if ( a1 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 280LL))(a1, 0LL);
  }
  v5 = *(_QWORD *)(v2 + 80);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 280LL))(v5, 0LL);
  return result;
}
