/*
 * XREFs of sub_18034A450 @ 0x18034A450
 * Callers:
 *     sub_1803485A0 @ 0x1803485A0 (sub_1803485A0.c)
 *     sub_18034A344 @ 0x18034A344 (sub_18034A344.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 *     sub_18034A53C @ 0x18034A53C (sub_18034A53C.c)
 *     sub_18034A710 @ 0x18034A710 (sub_18034A710.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034A450(__int64 a1, DWORD a2, IStream **a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  LPBC v11; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v8 = sub_18034A710(a1);
  if ( v8 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 98) )
    {
      v11 = 0LL;
      sub_180018090((__int64 *)&v11);
      v8 = sub_1803481F8(v9, a2, &v11);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, const IID *, IStream **))(**(_QWORD **)(a1 + 32) + 24LL))(
               *(_QWORD *)(a1 + 32),
               v11,
               &unk_1806220B8,
               &stru_1806221A0,
               a3);
      sub_180018090((__int64 *)&v11);
    }
    else
    {
      v8 = SHCreateStreamOnFileW((LPCWSTR)(a1 + 100), a2, a3);
    }
    if ( v8 >= 0 )
      sub_18034A53C(*a3, a4);
  }
  return (unsigned int)v8;
}
