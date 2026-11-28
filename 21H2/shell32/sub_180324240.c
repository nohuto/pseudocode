/*
 * XREFs of sub_180324240 @ 0x180324240
 * Callers:
 *     sub_18032FC7C @ 0x18032FC7C (sub_18032FC7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180324240(__int64 a1, __int64 a2, unsigned int *a3, unsigned int *a4)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  *(_QWORD *)a1 = &off_1805DB518;
  *(_DWORD *)(a1 + 16) = 6;
  v5 = GdipCreateLineBrushFromRectI(a2, *a3, *a4, 0LL, 0, &v8);
  v6 = v8;
  *(_DWORD *)(a1 + 16) = v5;
  result = a1;
  *(_QWORD *)(a1 + 8) = v6;
  return result;
}
