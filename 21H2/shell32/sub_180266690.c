/*
 * XREFs of sub_180266690 @ 0x180266690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180265B08 @ 0x180265B08 (sub_180265B08.c)
 */

__int64 __fastcall sub_180266690(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v7) >= 0 )
  {
    return (unsigned int)sub_180265B08(a3, v8, v7);
  }
  return v5;
}
