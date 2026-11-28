/*
 * XREFs of sub_180211B20 @ 0x180211B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180211B20(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _BYTE *))(**(_QWORD **)(a1 + 888) + 176LL))(
         *(_QWORD *)(a1 + 888),
         a2,
         v9);
  if ( v6 >= 0 )
  {
    if ( (v9[0] & 1) != 0 )
    {
      v8 = 0LL;
      v6 = sub_18008A994(a1 - 328, 0x80000001, 0, &stru_18061F048, &v8);
      if ( v6 >= 0 )
        v6 = sub_180537798(0LL, a1 - 328, v8, 0LL, 0, a3, 0LL);
      sub_180006170(&v8);
    }
    else
    {
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, void *, const IID *, __int64 *))(*(_QWORD *)*a2 + 72LL))(
             *a2,
             &unk_1806505C0,
             &riid,
             &v10);
      if ( v6 >= 0 )
      {
        v8 = 0LL;
        v6 = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &stru_18061F048, &v8);
        if ( v6 >= 0 )
          v6 = sub_180537798(0LL, a1 - 328, v8, 0LL, 0, a3, 0LL);
        sub_180006170(&v8);
      }
      sub_180006170(&v10);
    }
  }
  return (unsigned int)v6;
}
