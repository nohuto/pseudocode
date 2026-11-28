/*
 * XREFs of sub_18001DFF0 @ 0x18001DFF0
 * Callers:
 *     sub_180053DD0 @ 0x180053DD0 (sub_180053DD0.c)
 *     sub_18020CAE0 @ 0x18020CAE0 (sub_18020CAE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001DFF0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 1064);
  if ( v3 )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 728), &stru_18061F048, &v7);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *(_QWORD *)(a1 + 1064) = v7;
    v3 = v6;
LABEL_2:
    *a2 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0LL;
  }
  return result;
}
