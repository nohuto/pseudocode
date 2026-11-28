/*
 * XREFs of ?Search@?$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z @ 0x100FBFA5
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x100FBF40 (-AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z.c)
 *     ?RemoveBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x102C2910 (-RemoveBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<enum ZBID>::Search(HDSA *this, _DWORD *a2, int a3, int a4, int a5, char a6)
{
  int v6; // esi
  int v7; // eax
  int v9; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // edi
  int v13; // esi
  int v14; // [esp+Ch] [ebp-Ch]
  int v15; // [esp+10h] [ebp-8h]
  int v16; // [esp+10h] [ebp-8h]
  HDSA *v17; // [esp+14h] [ebp-4h]

  v6 = 0;
  v17 = this;
  if ( *this )
  {
    v7 = *(_DWORD *)*this;
    v15 = v7;
  }
  else
  {
    v7 = 0;
    v15 = 0;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( v7 <= 0 )
      return -1;
    while ( *(_DWORD *)g_pfn_DSA_GetItemPtr(*this, v6) != *a2 )
    {
      this = v17;
      if ( ++v6 >= v15 )
        return -1;
    }
    return v6;
  }
  v9 = -1;
  v10 = 0;
  v11 = v7 - 1;
  v16 = 0;
  v12 = 0;
  v14 = v11;
  if ( v11 < 0 )
  {
LABEL_17:
    if ( (a6 & 6) != 0 )
    {
      v9 = v10;
      if ( v6 <= 0 )
        return v12;
    }
    return v9;
  }
  while ( 1 )
  {
    v12 = (v10 + v11) / 2;
    v6 = *(_DWORD *)g_pfn_DSA_GetItemPtr(*v17, v12) - *a2;
    if ( v6 >= 0 )
      break;
    v10 = v16;
    v11 = v12 - 1;
    v14 = v12 - 1;
LABEL_16:
    if ( v10 > v11 )
      goto LABEL_17;
  }
  if ( v6 > 0 )
  {
    v11 = v14;
    v10 = v12 + 1;
    v16 = v12 + 1;
    goto LABEL_16;
  }
  if ( v12 > 0 )
  {
    do
    {
      v13 = v12 - 1;
      if ( *(_DWORD *)g_pfn_DSA_GetItemPtr(*v17, v12 - 1) != *a2 )
        break;
      --v12;
    }
    while ( v13 > 0 );
  }
  return v12;
}
