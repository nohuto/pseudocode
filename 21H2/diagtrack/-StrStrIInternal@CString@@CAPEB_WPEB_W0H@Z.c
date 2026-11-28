/*
 * XREFs of ?StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z @ 0x18012C7DC
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 */

const wchar_t *__fastcall CString::StrStrIInternal(const wchar_t *a1, const wchar_t *a2, int a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v9; // esi
  unsigned int v10; // ebx

  if ( a1 && a2 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( a1[v7] );
    do
      ++v6;
    while ( a2[v6] );
    if ( (unsigned int)v7 >= (unsigned int)v6 )
    {
      v9 = 0;
      v10 = v7 - v6;
      while ( v9 <= v10 )
      {
        if ( !(unsigned int)_o__wcsnicmp(&a1[v9], a2, (unsigned int)v6) )
          return &a1[v9];
        if ( a3 )
          return 0LL;
        ++v9;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
  }
  return 0LL;
}
