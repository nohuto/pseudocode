/*
 * XREFs of sub_1801E528C @ 0x1801E528C
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 *     sub_1801E4908 @ 0x1801E4908 (sub_1801E4908.c)
 *     sub_1801E53E0 @ 0x1801E53E0 (sub_1801E53E0.c)
 *     sub_1801E6450 @ 0x1801E6450 (sub_1801E6450.c)
 */

__int64 __fastcall sub_1801E528C(
        __int64 a1,
        __int64 a2,
        PROPVARIANT *a3,
        __int64 a4,
        PROPVARIANT *a5,
        unsigned int a6,
        _QWORD *a7)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-1048h]
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-1040h] BYREF
  _BYTE v14[2048]; // [rsp+60h] [rbp-1028h] BYREF
  _BYTE v15[2048]; // [rsp+860h] [rbp-828h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = sub_1801E6450(a3, a6, v15);
    if ( v8 >= 0 )
    {
      v8 = sub_1801E6450(a5, a6, v14);
      if ( v8 >= 0 )
      {
        sub_1801E53E0(a1, v9, v15);
        GetLocalTime(&SystemTime);
        v8 = sub_1801E4908(v12, 0, (__int64)&SystemTime, v10, a7);
        (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
      }
    }
  }
  else
  {
    return (unsigned int)SHELL32_845(a1, 6, a3, 5, a5, 0LL, (__int64)&pszStart, a7);
  }
  return (unsigned int)v8;
}
