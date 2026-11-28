/*
 * XREFs of sub_18010D3B0 @ 0x18010D3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     sub_1800FF40C @ 0x1800FF40C (sub_1800FF40C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010D3B0(__int64 a1, BSTR *a2)
{
  PCWSTR *v2; // rsi
  bool v4; // zf
  int v6; // eax
  const OLECHAR *v7; // rcx
  __int64 result; // rax
  WCHAR psz1[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PCWSTR *)(a1 + 136);
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 136) == 0LL;
  wcscpy(psz1, L"Version ");
  if ( !v4 || (result = sub_1800FF40C(a1, (__int64)a2, 5u, a1 + 136), !(_DWORD)result) )
  {
    v6 = StrCmpNW_0(psz1, *v2, 8);
    v7 = *(const OLECHAR **)(a1 + 136);
    if ( !v6 )
      v7 += 8;
    return sub_1800AA39C(v7, a2);
  }
  return result;
}
