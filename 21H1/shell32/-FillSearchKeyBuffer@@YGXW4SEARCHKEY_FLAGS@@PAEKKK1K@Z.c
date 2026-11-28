/*
 * XREFs of ?FillSearchKeyBuffer@@YGXW4SEARCHKEY_FLAGS@@PAEKKK1K@Z @ 0x69CF5035
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z @ 0x69CF4D26 (--$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YGKW4SEARCHKEY_FLAGS@@E@Z @ 0x69CF5181 (-GetPrimaryWeightLength@@YGKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

char __fastcall FillSearchKeyBuffer(
        unsigned int a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // esi
  unsigned int v12; // edi
  unsigned int PrimaryWeightLength; // edx
  char v14; // ah
  char v15; // al
  unsigned int v16; // esi
  int v17; // edi
  unsigned int v20; // [esp+10h] [ebp-Ch]
  unsigned int v21; // [esp+14h] [ebp-8h]
  int v22; // [esp+18h] [ebp-4h]

  v8 = a7;
  v9 = 0;
  v21 = a1;
  v10 = 0;
  v20 = a4;
  v22 = 0;
  v11 = 0;
  v12 = 0;
  if ( a7 )
  {
    while ( v20 < a3 && v12 < a3 && *(_BYTE *)(v12 + a2) != 1 )
    {
      PrimaryWeightLength = GetPrimaryWeightLength(a1);
      if ( PrimaryWeightLength >= 3 )
      {
        v14 = 0;
      }
      else
      {
        ++v22;
        v14 = 1;
      }
      v8 = a7;
      if ( v11 < a7 )
      {
        do
        {
          if ( v12 >= a3 )
            break;
          if ( !PrimaryWeightLength )
            break;
          v8 = a7;
          *(_BYTE *)(v11 + a6) = *(_BYTE *)(v12 + a2);
          ++v11;
          ++v12;
          --PrimaryWeightLength;
        }
        while ( v11 < a7 );
        v9 = 0;
      }
      if ( (v21 & 4) != 0 && v14 )
      {
        if ( v11 >= v8 )
        {
          LOBYTE(a1) = v21;
          break;
        }
        v15 = *(_BYTE *)(v20 + a2);
        v8 = a7;
        if ( (v21 & 1) == 0 )
        {
          if ( v15 == 1 )
          {
            *(_BYTE *)(v11 + a6) = 2;
          }
          else
          {
            ++v20;
            *(_BYTE *)(v11 + a6) = v15;
          }
        }
        ++v11;
      }
      a1 = v21;
      if ( v11 >= v8 )
        break;
    }
    v10 = v22;
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v16 = a5;
    LOBYTE(a1) = v10 - a5;
    v17 = v10 - a5 + a4 - 1;
    if ( v8 )
    {
      do
      {
        if ( v16 >= a3 || !v10 )
          break;
        a1 = GetPrimaryWeightLength(v21);
        v9 += a1;
        if ( a1 >= 3 )
        {
          v10 = v22;
        }
        else
        {
          if ( v9 < a7 )
          {
            if ( v17 )
            {
              --v17;
              LOBYTE(a1) = 2;
            }
            else
            {
              a1 = v16 + a2;
              --v16;
              LOBYTE(a1) = *(_BYTE *)a1;
            }
            *(_BYTE *)(v9 + a6) = a1;
            ++v9;
          }
          v10 = --v22;
        }
      }
      while ( v9 < a7 );
    }
  }
  return a1;
}
