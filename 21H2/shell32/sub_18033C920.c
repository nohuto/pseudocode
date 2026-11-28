/*
 * XREFs of sub_18033C920 @ 0x18033C920
 * Callers:
 *     sub_1801589F0 @ 0x1801589F0 (sub_1801589F0.c)
 * Callees:
 *     sub_18001E400 @ 0x18001E400 (sub_18001E400.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033C920(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = sub_18001E400(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 272);
    if ( v7 )
      return (*(__int64 (__fastcall **)(__int64, const WCHAR *, const WCHAR *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
  }
  return result;
}
