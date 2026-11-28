/*
 * XREFs of sub_1803AC9E4 @ 0x1803AC9E4
 * Callers:
 *     sub_1803AAD90 @ 0x1803AAD90 (sub_1803AAD90.c)
 * Callees:
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803AC348 @ 0x1803AC348 (sub_1803AC348.c)
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 */

__int64 __fastcall sub_1803AC9E4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  OLECHAR v11[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = sub_1803ACAA4(a2);
  v6 = v5 + 14;
  v7 = -v5;
  if ( (v6 & -(__int64)(v7 != 0)) != 0 )
  {
    v8 = sub_1803AC348(a1, (v6 & -(__int64)(v7 != 0)) + 16, pv);
    if ( v8 >= 0 )
    {
      v8 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)pv[0], 0LL, v11, 0x104u);
      CoTaskMemFree(pv[0]);
      if ( v8 >= 0 )
        return (unsigned int)sub_1800F7C64(v11, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
