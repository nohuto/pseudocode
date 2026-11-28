/*
 * XREFs of sub_1802D3434 @ 0x1802D3434
 * Callers:
 *     sub_1802D4498 @ 0x1802D4498 (sub_1802D4498.c)
 *     sub_18047C9EC @ 0x18047C9EC (sub_18047C9EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D3434(__int64 a1, unsigned int *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *(_DWORD *)(a1 + 16) = 6;
  *(_QWORD *)a1 = &off_1805DB518;
  v3 = GdipCreateSolidFill(*a2, &v6);
  v4 = v6;
  *(_DWORD *)(a1 + 16) = v3;
  result = a1;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}
