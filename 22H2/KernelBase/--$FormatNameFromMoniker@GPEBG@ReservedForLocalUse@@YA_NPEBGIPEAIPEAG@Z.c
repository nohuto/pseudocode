/*
 * XREFs of ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180033424
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800367A4 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180033ADC (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<unsigned short,unsigned short const *>(
        LPCWCH lpString1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  char v4; // bl
  bool v6; // zf
  LPCWCH v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v13; // r11

  v4 = 0;
  v6 = *lpString1 == 95;
  v7 = lpString1;
  *a3 = 0;
  if ( !v6 )
  {
    v8 = 0;
    v9 = a4 - (_QWORD)lpString1;
    do
    {
      if ( v8 >= 0x32 )
        return 0;
      v10 = *v7;
      if ( !(_WORD)v10 )
        return 0;
      if ( (unsigned __int16)(v10 - 97) > 0x19u )
      {
        if ( (unsigned __int16)(v10 - 45) > 0x2Du )
          return 0;
        v13 = 0x3FFFFFF01FFBLL;
        if ( !_bittest64(&v13, (unsigned int)(v10 - 45)) )
          return 0;
      }
      v11 = *a3;
      *(LPCWCH)((char *)v7++ + v9) = v10;
      v8 = v11 + 1;
      *a3 = v8;
    }
    while ( *v7 != 95 );
    if ( v8 >= 3 && !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v7 - lpString1, lpString1) )
      return 1;
  }
  return v4;
}
