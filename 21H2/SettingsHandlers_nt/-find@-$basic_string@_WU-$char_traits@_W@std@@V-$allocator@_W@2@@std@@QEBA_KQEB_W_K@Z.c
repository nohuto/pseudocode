/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1802269FC
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802264FC (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  __int64 result; // rax
  char *v5; // r9
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  char *v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // r11
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // bx
  int v13; // edx

  v3 = -1LL;
  result = 0LL;
  do
    ++v3;
  while ( a2[v3] );
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v5 = *(char **)a1;
  v6 = *((_QWORD *)a1 + 2);
  if ( v3 <= v6 )
  {
    if ( !v3 )
      return result;
    v7 = v5;
    v8 = &v5[2 * (v6 - v3) + 2];
    while ( 1 )
    {
      v9 = (v8 - v7) >> 1;
      if ( v9 )
      {
        while ( *(_WORD *)v7 != *a2 )
        {
          v7 += 2;
          if ( !--v9 )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        v7 = 0LL;
      }
      if ( !v7 )
        break;
      v10 = v3;
      v11 = a2;
      while ( 1 )
      {
        v12 = *(unsigned __int16 *)((char *)v11 + v7 - (char *)a2);
        if ( v12 != *v11 )
          break;
        ++v11;
        if ( !--v10 )
        {
          v13 = 0;
          goto LABEL_17;
        }
      }
      v13 = v12 < *v11 ? -1 : 1;
LABEL_17:
      if ( !v13 )
        return (v7 - v5) >> 1;
      v7 += 2;
    }
  }
  return -1LL;
}
