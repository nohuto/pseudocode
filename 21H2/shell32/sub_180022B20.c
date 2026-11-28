/*
 * XREFs of sub_180022B20 @ 0x180022B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

int __fastcall sub_180022B20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HKEY hKey, __int64 a6, int a7)
{
  int result; // eax
  bool v12; // sf
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  PHKEY phkResulta; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 8) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)(a1 + 16));
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(a6 + 2 * v15) );
    result = sub_180086AE0(v14, v13, a6, v15);
    if ( result >= 0 )
    {
      v19 = a3;
      v20[0] = 1;
      sub_180018090((__int64 *)(a1 + 40));
      result = sub_180022C38(a1 + 40, &stru_18061D038, &v19, v20, phkResult, (int)a1 + 24);
      if ( result >= 0 )
      {
        if ( a2 )
        {
          v20[0] = 1;
          v19 = a2;
          sub_180018090((__int64 *)(a1 + 32));
          result = sub_180022C38(a1 + 32, &iid, &v19, v20, phkResulta, v18);
        }
        if ( result >= 0 )
        {
          if ( a4 )
          {
            v20[0] = 1;
            v19 = a4;
            sub_180018090((__int64 *)(a1 + 48));
            return sub_180022C38(a1 + 48, &stru_18061F048, &v19, v20, phkResulta, v18);
          }
        }
      }
    }
  }
  return result;
}
