/*
 * XREFs of sub_1803D715C @ 0x1803D715C
 * Callers:
 *     sub_1803D72CC @ 0x1803D72CC (sub_1803D72CC.c)
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803D6EB0 @ 0x1803D6EB0 (sub_1803D6EB0.c)
 */

int *__fastcall sub_1803D715C(__int64 a1, __int64 a2)
{
  char **v4; // rdi
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  int *result; // rax
  int v8; // ebp
  __int64 v9; // [rsp+20h] [rbp-58h]
  PCWSTR psz1[2]; // [rsp+30h] [rbp-48h] BYREF
  PCWSTR v11[2]; // [rsp+40h] [rbp-38h]

  if ( *(_WORD *)a2 == 47 && *(_WORD *)(a2 + 2) == 47 )
  {
    v4 = (char **)(a1 + 32);
    v5 = (const WCHAR *)(a2 + 4);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return (int *)sub_180086AE0(a1, a2, v5, v6, v9, v4);
  }
  result = *(int **)(a1 + 48);
  if ( result || (sub_1803D6EB0(a1), (result = *(int **)(a1 + 48)) != 0LL) )
  {
    v8 = 0;
    if ( *result > 0 )
    {
      while ( 1 )
      {
        *(_OWORD *)psz1 = 0LL;
        *(_OWORD *)v11 = 0LL;
        if ( (unsigned int)sub_18005EAE0((__int64)result, v8, psz1) )
        {
          if ( !StrCmpNIW_0(psz1[0], (PCWSTR)a2, (int)psz1[1])
            && !StrCmpNIW_0(v11[0], (PCWSTR)(a2 + 2LL * SLODWORD(psz1[1])), (int)v11[1]) )
          {
            break;
          }
        }
        result = *(int **)(a1 + 48);
        if ( ++v8 >= *result )
          return result;
      }
      v4 = (char **)(a1 + 32);
      v6 = -1LL;
      v5 = (const WCHAR *)(a2 + 2LL * SLODWORD(psz1[1]));
      do
        ++v6;
      while ( v5[v6] );
      return (int *)sub_180086AE0(a1, a2, v5, v6, v9, v4);
    }
  }
  return result;
}
