/*
 * XREFs of sub_1804ADEA4 @ 0x1804ADEA4
 * Callers:
 *     sub_1804AE00C @ 0x1804AE00C (sub_1804AE00C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 *     sub_1804AE5F4 @ 0x1804AE5F4 (sub_1804AE5F4.c)
 *     sub_1804AE9FC @ 0x1804AE9FC (sub_1804AE9FC.c)
 */

__int64 __fastcall sub_1804ADEA4(__int64 a1, void **a2)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // eax
  IUnknown *v7; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = sub_1804AE5F4(a1, v10, &punk);
  if ( v4 >= 0 )
  {
    v6 = sub_1804ADBC0(a1, 1, v5, &v11);
    v7 = punk;
    v4 = v6;
    if ( v6 >= 0 )
    {
      v4 = sub_1804AE9FC(punk, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v4;
}
