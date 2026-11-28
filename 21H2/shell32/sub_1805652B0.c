/*
 * XREFs of sub_1805652B0 @ 0x1805652B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 */

int __fastcall sub_1805652B0(__int64 a1, _DWORD *a2, int *a3)
{
  LRESULT v6; // rax
  int v7; // ecx
  int result; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  char v10[4]; // [rsp+24h] [rbp-24h] BYREF

  v9 = 0;
  v6 = SendMessageW(*(HWND *)(a1 + 240), 0x431u, 0LL, 0LL);
  if ( v6 )
  {
    sub_18057DA6C(v6, &v9, v10);
    if ( (*(_DWORD *)(a1 + 368) & 0x18000000) == 0x8000000 )
      v7 = 4 * GetSystemMetrics(45) + v9;
    else
      v7 = v9 + 20;
  }
  else
  {
    v7 = v9;
  }
  result = *(_DWORD *)(a1 + 368);
  if ( (result & 1) == 0 )
  {
    v7 += 20;
    result &= 0x18000000u;
    v9 = v7;
    if ( result == 0x8000000 )
    {
      result = GetSystemMetrics(57);
      v7 = result;
    }
  }
  *a2 = 0;
  *a3 = v7;
  return result;
}
