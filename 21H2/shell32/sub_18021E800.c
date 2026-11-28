/*
 * XREFs of sub_18021E800 @ 0x18021E800
 * Callers:
 *     sub_1800A7F00 @ 0x1800A7F00 (sub_1800A7F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180217F80 @ 0x180217F80 (sub_180217F80.c)
 *     sub_1802189E4 @ 0x1802189E4 (sub_1802189E4.c)
 */

__int64 __fastcall sub_18021E800(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = sub_1801E3010(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180217F80(a1, v8);
    if ( v6 >= 0 )
    {
      v6 = sub_1802189E4(a1, v8, (__int64)L"DRT");
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9) >= 0 && v9 )
          v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
        else
          v6 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
