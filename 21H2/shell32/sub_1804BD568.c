/*
 * XREFs of sub_1804BD568 @ 0x1804BD568
 * Callers:
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 * Callees:
 *     sub_18010846C @ 0x18010846C (sub_18010846C.c)
 *     sub_1804BD660 @ 0x1804BD660 (sub_1804BD660.c)
 */

__int64 __fastcall sub_1804BD568(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  const WCHAR *v7; // rcx
  PWSTR v8; // rax
  PCWSTR pszSrch; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( (unsigned int)sub_18010846C(
                       *(int *)(a1 + 8),
                       0x10001001u,
                       (const WCHAR *)(*(_QWORD *)(a1 + 16) + 2LL * *(int *)(a1 + 8)),
                       v5,
                       a2,
                       v5) )
  {
    *(_DWORD *)(a3 + 32) = 0;
    if ( (int)sub_1804BD660(a3, &pszSrch) >= 0 )
    {
LABEL_6:
      if ( pszSrch )
      {
        v7 = *(const WCHAR **)(a1 + 16);
        v4 = 0;
        while ( 1 )
        {
          v8 = StrStrIW_0(v7, pszSrch);
          if ( !v8 )
            break;
          if ( v8 == *(PWSTR *)(a1 + 16) || ((*(v8 - 1) - 32) & 0xFFFD) == 0 )
          {
            v4 = 1;
            if ( (int)sub_1804BD660(a3, &pszSrch) >= 0 )
              goto LABEL_6;
            goto LABEL_14;
          }
          v7 = v8 + 1;
        }
      }
      else
      {
LABEL_14:
        if ( v4 )
          *(_DWORD *)(a1 + 12) = 1;
      }
    }
  }
  else
  {
    v4 = 1;
    *(_DWORD *)(a1 + 12) = 0;
  }
  return v4;
}
