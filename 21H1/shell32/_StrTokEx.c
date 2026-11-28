/*
 * XREFs of _StrTokEx @ 0x69A1CF54
 * Callers:
 *     _ProcessAutoexec@8 @ 0x69A1C073 (_ProcessAutoexec@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 */

int __fastcall StrTokEx(unsigned __int8 **a1, char *a2)
{
  unsigned __int8 *v2; // esi
  int result; // eax
  bool v5; // cf
  char v6; // bl
  unsigned int v7; // ecx
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // bh
  unsigned __int8 *v10; // edi
  unsigned __int8 *v11; // [esp+8h] [ebp-2Ch]
  _BYTE v13[32]; // [esp+10h] [ebp-24h]

  v2 = *a1;
  result = 0;
  if ( *a1 )
  {
    v5 = 1;
    do
    {
      if ( !v5 )
        __report_rangecheckfailure();
      v13[result++] = 0;
      v5 = (unsigned int)result < 0x20;
    }
    while ( result < 32 );
    do
    {
      v6 = *a2;
      v7 = (unsigned __int8)*a2++;
      v13[v7 >> 3] |= 1 << (v7 & 7);
    }
    while ( v6 );
    v8 = *v2;
    if ( ((unsigned __int8)(1 << (*v2 & 7)) & v13[*v2 >> 3]) != 0 )
    {
      v9 = *v2;
      do
      {
        v8 = v9;
        if ( !v9 )
          break;
        v8 = *++v2;
        v9 = *v2;
      }
      while ( ((unsigned __int8)(1 << (*v2 & 7)) & v13[*v2 >> 3]) != 0 );
    }
    v11 = v2;
    v10 = v2;
    while ( v8 )
    {
      if ( ((unsigned __int8)(1 << (v8 & 7)) & v13[v8 >> 3]) != 0 )
      {
        *v2++ = 0;
        break;
      }
      v8 = *++v2;
    }
    *a1 = v2;
    return v2 != v10 ? (unsigned int)v11 : 0;
  }
  return result;
}
