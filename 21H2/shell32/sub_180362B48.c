/*
 * XREFs of sub_180362B48 @ 0x180362B48
 * Callers:
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180362B48(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v5, v6);
  if ( !v3 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_18061F1D8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
