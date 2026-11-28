/*
 * XREFs of sub_180234374 @ 0x180234374
 * Callers:
 *     sub_180233B24 @ 0x180233B24 (sub_180233B24.c)
 *     sub_180235010 @ 0x180235010 (sub_180235010.c)
 *     sub_1802EF2D8 @ 0x1802EF2D8 (sub_1802EF2D8.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_1805865A0 @ 0x1805865A0 (sub_1805865A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234480 @ 0x180234480 (sub_180234480.c)
 */

__int64 sub_180234374()
{
  __int16 v0; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !dword_180705E54 || GetTickCount() - dword_180705E50 > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    v0 = sub_180234480();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( v0 == word_180651920[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v3 = pvData;
    }
    dword_180705E54 = v3;
    dword_180705E50 = GetTickCount();
  }
  return (unsigned int)dword_180705E54;
}
