/*
 * XREFs of sub_18008CD54 @ 0x18008CD54
 * Callers:
 *     sub_1800550D8 @ 0x1800550D8 (sub_1800550D8.c)
 *     sub_180055174 @ 0x180055174 (sub_180055174.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_1802A3808 @ 0x1802A3808 (sub_1802A3808.c)
 * Callees:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 */

__int64 __fastcall sub_18008CD54(_DWORD *a1)
{
  int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // edi
  _DWORD *v5; // r10
  int v6; // esi
  unsigned int v7; // edx
  unsigned int v8; // ecx
  _WORD *v9; // r8
  unsigned int v10; // r9d
  int v11; // eax
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx

  if ( *a1 != -86050082 )
    return 0;
  v2 = a1[3];
  if ( v2 )
  {
    if ( ((v2 - 1) & v2) != 0 )
      return 0;
  }
  if ( a1[2] != 48 )
    return 0;
  v3 = a1[1];
  if ( v3 < 0x30 )
    return 0;
  v4 = 1;
  v5 = 0LL;
  v6 = 1;
  if ( a1[6] )
  {
    if ( a1[6] != 48 )
      goto LABEL_25;
    if ( v3 <= 0x30 )
      goto LABEL_25;
    v7 = v3 - 48;
    v8 = 2;
    v5 = a1 + 12;
    v9 = a1 + 12;
    if ( v3 - 48 < 2 )
      goto LABEL_25;
    do
    {
      if ( *v9 < 2u )
        break;
      v10 = (unsigned __int16)*v9;
      if ( v10 > v7 - v8 )
        break;
      v8 += v10;
      v9 = (_WORD *)((char *)v9 + (unsigned __int16)*v9);
    }
    while ( v8 <= v7 );
    if ( v8 > v7 || *v9 )
LABEL_25:
      v6 = 0;
  }
  v11 = 1;
  if ( a1[7] )
  {
    if ( !v6 )
      return 0;
    v13 = sub_180094E58(v5, 0LL);
    v14 = (unsigned int)a1[7];
    if ( v14 == ((v13 + 7) & 0xFFFFFFF8) + 48LL && (v15 = a1[1], (unsigned int)v14 < v15) )
      v11 = sub_18005807C((_DWORD *)((char *)a1 + v14), v15 - (unsigned int)v14);
    else
      v11 = 0;
  }
  if ( !v6 || !v11 )
    return 0;
  return v4;
}
