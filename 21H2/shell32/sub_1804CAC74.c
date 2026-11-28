/*
 * XREFs of sub_1804CAC74 @ 0x1804CAC74
 * Callers:
 *     sub_1804C9630 @ 0x1804C9630 (sub_1804C9630.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CA8FC @ 0x1804CA8FC (sub_1804CA8FC.c)
 */

__int64 __fastcall sub_1804CAC74(__int64 a1, int a2, int a3)
{
  unsigned int v4; // edi
  int v7; // eax
  unsigned int v8; // edx
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  v13 = 0;
  v7 = sub_1804CA8FC(a1, (__int64)&v13);
  v8 = v13;
  if ( v7 < 0 )
    v8 = 0;
  if ( a2 == 1 )
  {
    if ( a3 )
      v10 = v8 | 0x10000;
    else
      v10 = v8 & 0xFFFEFFFF;
    v11 = *(_QWORD *)(a1 + 8);
    v13 = v10;
    v14 = v10;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, unsigned int *, int, int, int))(v11 + 80))(
            a1 + 8,
            0LL,
            L"EditFlags",
            &v14,
            4,
            4,
            -1) )
      return (unsigned int)-2147467259;
    return v4;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
