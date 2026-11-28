/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x18058508C
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180584D08 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x1805851F8 (-GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

void __fastcall FillSearchKeyBuffer(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // r11d
  int v8; // ebp
  __int64 v9; // rbx
  unsigned int PrimaryWeightLength; // eax
  __int64 v15; // r10
  int v16; // ecx
  unsigned int v17; // r8d
  _BYTE *v18; // rdx
  char v19; // cl
  unsigned int v20; // r9d
  unsigned int v21; // eax
  int v22; // r10d
  unsigned int v23; // r11d
  int v24; // r8d
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // rax

  v7 = a7;
  v8 = 0;
  v9 = 0LL;
  if ( a7 )
  {
    do
    {
      if ( a4 >= a3 || (unsigned int)v9 >= a3 || *(_BYTE *)(v9 + a2) == 1 )
        break;
      PrimaryWeightLength = GetPrimaryWeightLength(a1);
      v16 = v8 + 1;
      v17 = PrimaryWeightLength;
      if ( PrimaryWeightLength >= 3 )
        v16 = v8;
      v8 = v16;
      if ( (unsigned int)v15 < v7 )
      {
        v18 = (_BYTE *)(a6 + (unsigned int)v15);
        do
        {
          if ( (unsigned int)v9 >= a3 )
            break;
          if ( !v17 )
            break;
          v15 = (unsigned int)(v15 + 1);
          *v18 = *(_BYTE *)(v9 + a2);
          v9 = (unsigned int)(v9 + 1);
          ++v18;
          --v17;
        }
        while ( (unsigned int)v15 < v7 );
      }
      if ( (a1 & 4) != 0 && PrimaryWeightLength < 3 )
      {
        if ( (unsigned int)v15 >= v7 )
          break;
        v19 = *(_BYTE *)(a4 + a2);
        if ( (a1 & 1) == 0 )
        {
          if ( v19 == 1 )
          {
            *(_BYTE *)(v15 + a6) = 2;
          }
          else
          {
            *(_BYTE *)(v15 + a6) = v19;
            ++a4;
          }
        }
        LODWORD(v15) = v15 + 1;
      }
    }
    while ( (unsigned int)v15 < v7 );
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v20 = a5;
    if ( v7 )
    {
      do
      {
        if ( v20 >= a3 || !v8 )
          break;
        v21 = GetPrimaryWeightLength(a1);
        v25 = v21 + v24;
        if ( v21 < 3 )
        {
          if ( (unsigned int)v25 < v23 )
          {
            if ( v22 )
            {
              v26 = 2;
            }
            else
            {
              v27 = v20--;
              v26 = *(_BYTE *)(v27 + a2);
            }
            *(_BYTE *)(v25 + a6) = v26;
            LODWORD(v25) = v25 + 1;
          }
          --v8;
        }
      }
      while ( (unsigned int)v25 < v23 );
    }
  }
}
