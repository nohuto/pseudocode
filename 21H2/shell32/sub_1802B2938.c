/*
 * XREFs of sub_1802B2938 @ 0x1802B2938
 * Callers:
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B385C @ 0x1802B385C (sub_1802B385C.c)
 * Callees:
 *     sub_1802B3680 @ 0x1802B3680 (sub_1802B3680.c)
 */

__int64 __fastcall sub_1802B2938(const WCHAR *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  int v7; // ebx
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWCH lpString1[3]; // [rsp+30h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+8h] BYREF

  lpString2 = a1;
  v6 = 0;
  v7 = sub_1802B3680(a2, lpString1);
  if ( v7 >= 0 )
  {
    v7 = sub_1802B3680(a3, &lpString2);
    if ( v7 >= 0 )
    {
      v8 = CompareStringOrdinal(lpString1[0], -1, lpString2, -1, 1);
      v9 = (WCHAR *)lpString2;
      LOBYTE(v6) = v8 == 2;
      *a4 = v6;
      CoTaskMemFree(v9);
    }
    CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)v7;
}
