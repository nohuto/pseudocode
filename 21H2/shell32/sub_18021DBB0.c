/*
 * XREFs of sub_18021DBB0 @ 0x18021DBB0
 * Callers:
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021DBB0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 760) + 152LL))(*(_QWORD *)(a1 + 760), v5);
  if ( v3 >= 0 )
  {
    if ( v5[0] )
      v3 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v5[0] + 72LL))(
             v5[0],
             &unk_1806505D0,
             &stru_18061B040,
             a2);
    else
      v3 = -2147467259;
    sub_180035558(v5);
  }
  return (unsigned int)v3;
}
