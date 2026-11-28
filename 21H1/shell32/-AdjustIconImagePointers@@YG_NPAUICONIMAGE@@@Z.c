/*
 * XREFs of ?AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z @ 0x69CF6506
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     ?DIBNumColors@@YGGPAUtagBITMAPINFO@@@Z @ 0x69CF65CB (-DIBNumColors@@YGGPAUtagBITMAPINFO@@@Z.c)
 */

bool __usercall AdjustIconImagePointers@<al>(_DWORD *a1@<ecx>, struct tagBITMAPINFO *a2@<edi>)
{
  bool result; // al
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // edi
  int v9; // esi
  int v10; // eax
  _DWORD *v11; // ebx
  char *v12; // eax
  char *v13; // esi
  int v15; // [esp+4h] [ebp-Ch]

  result = 0;
  if ( a1 )
  {
    v4 = a1[3];
    a1[5] = v4;
    v5 = *(_DWORD *)(v4 + 4);
    *a1 = v5;
    v6 = *(_DWORD *)(v4 + 8) / 2;
    v15 = v6;
    a1[1] = v6;
    if ( v5 && v6 )
    {
      v7 = *(unsigned __int16 *)(v4 + 12);
      v8 = *(unsigned __int16 *)(v4 + 14);
      v9 = v7 * *(_DWORD *)(v4 + 4);
      v10 = v7 * v8;
      v11 = (_DWORD *)a1[3];
      a1[2] = v10;
      v12 = (char *)&v11[DIBNumColors(a2)] + *v11;
      a1[7] = v12;
      v13 = &v12[v15 * ((((unsigned int)v9 * (unsigned __int64)v8 + 31) >> 3) & 0xFFFFFFFC)];
      result = 1;
      a1[8] = v13;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
