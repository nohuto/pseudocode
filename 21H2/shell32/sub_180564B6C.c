/*
 * XREFs of sub_180564B6C @ 0x180564B6C
 * Callers:
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_18056364C @ 0x18056364C (sub_18056364C.c)
 */

LRESULT __fastcall sub_180564B6C(HWND *a1)
{
  LRESULT result; // rax
  int v3; // ebx
  int i; // ebp
  __int64 v5; // rsi
  int v6; // eax
  HWND v7; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  signed int v9; // [rsp+38h] [rbp-40h]
  int v10; // [rsp+3Ch] [rbp-3Ch]

  result = SendMessageW(a1[30], 0x418u, 0LL, 0LL);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    lParam = 0x2000000030LL;
    v9 = sub_18056364C((__int64)a1, v3);
    result = sub_18056355C((__int64)a1, v9, 0LL);
    v5 = result;
    if ( result )
    {
      v6 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LRESULT, _QWORD))*a1 + 39))(a1, (unsigned int)v9, result, 0LL);
      if ( v6 >= 0 )
      {
        HIDWORD(lParam) |= 1u;
        v7 = a1[30];
        v10 = v6;
        SendMessageW(v7, 0x440u, v9, (LPARAM)&lParam);
      }
      result = sub_180561620(v5);
    }
  }
  return result;
}
