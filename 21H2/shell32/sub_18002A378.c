/*
 * XREFs of sub_18002A378 @ 0x18002A378
 * Callers:
 *     sub_18002A2C0 @ 0x18002A2C0 (sub_18002A2C0.c)
 *     sub_1802A783C @ 0x1802A783C (sub_1802A783C.c)
 * Callees:
 *     sub_18005AC24 @ 0x18005AC24 (sub_18005AC24.c)
 */

__int64 __fastcall sub_18002A378(LPCWSTR pszPath, _WORD *a2)
{
  __int64 result; // rax
  _WORD *v5; // rdx
  __int64 v6; // r8
  char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  signed __int64 v10; // r9
  __int16 v11; // r8

  result = sub_18005AC24(L"Applications", pszPath, a2);
  if ( (_DWORD)result )
  {
    result = (__int64)PathFindExtensionW(pszPath);
    if ( !*(_WORD *)result )
    {
      v5 = a2;
      result = 260LL;
      do
      {
        if ( !*v5 )
          break;
        ++v5;
        --result;
      }
      while ( result );
      v6 = result ? 260 - result : 0LL;
      if ( result )
      {
        v7 = (char *)&a2[v6];
        v8 = 260 - v6;
        if ( 260 != v6 )
        {
          v9 = 2147483646LL;
          v10 = (char *)L".exe" - v7;
          do
          {
            if ( !v9 )
              break;
            v11 = *(_WORD *)&v7[v10];
            if ( !v11 )
              break;
            *(_WORD *)v7 = v11;
            --v9;
            v7 += 2;
            --v8;
          }
          while ( v8 );
        }
        result = (__int64)(v7 - 2);
        if ( v8 )
          result = (__int64)v7;
        *(_WORD *)result = 0;
      }
    }
  }
  return result;
}
