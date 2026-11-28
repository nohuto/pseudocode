/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YGKW4SEARCHKEY_FLAGS@@PAEKPAK2@Z @ 0x69CF5249
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z @ 0x69CF4D26 (--$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YGKW4SEARCHKEY_FLAGS@@E@Z @ 0x69CF5181 (-GetPrimaryWeightLength@@YGKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

int __fastcall ValidateAndCalculateSearchKeyLength(char a1, int a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  char v6; // al
  int v7; // edi
  int PrimaryWeightLength; // edx
  char v9; // cl
  int v10; // eax
  unsigned int v12; // ecx
  char v13; // [esp+Ch] [ebp-10h]
  int v14; // [esp+10h] [ebp-Ch]

  v5 = 0;
  v14 = a2;
  *a4 = 0;
  v6 = 0;
  v13 = a1;
  v7 = 0;
  if ( a3 )
  {
    while ( *(_BYTE *)(v5 + a2) != 1 )
    {
      PrimaryWeightLength = GetPrimaryWeightLength(a1, *(_BYTE *)(v5 + a2));
      v5 += PrimaryWeightLength;
      if ( PrimaryWeightLength + (unsigned int)((v9 & 4) != 0) <= 3 )
        v10 = PrimaryWeightLength + ((v9 & 4) != 0);
      else
        v10 = 3;
      a2 = v14;
      v7 += v10;
      a1 = v13;
      if ( v5 >= a3 )
        goto LABEL_7;
    }
    v12 = v5 + 1;
    *a4 = v5 + 1;
    while ( v12 < a3 )
    {
      if ( *(_BYTE *)(v12 + a2) == 1 )
      {
        *a5 = v12 - 1;
        v6 = 1;
        return v6 != 0 ? v7 + 1 : 0;
      }
      ++v12;
    }
LABEL_7:
    v6 = 0;
  }
  return v6 != 0 ? v7 + 1 : 0;
}
