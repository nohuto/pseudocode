/*
 * XREFs of sub_180237D18 @ 0x180237D18
 * Callers:
 *     sub_18023A23C @ 0x18023A23C (sub_18023A23C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237200 @ 0x180237200 (sub_180237200.c)
 */

__int64 __fastcall sub_180237D18(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v9[1] = a2;
  v9[0] = sub_1800DD140;
  v11 = 0;
  v6 = -1LL;
  *(_DWORD *)(a1 + 544) = 0;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  v7 = *(unsigned int *)(a1 + 552);
  v10 = v6;
  result = sub_180237200(v7, (__int64)v9, a1, a4);
  *a3 = *(_DWORD *)(a1 + 544);
  return result;
}
