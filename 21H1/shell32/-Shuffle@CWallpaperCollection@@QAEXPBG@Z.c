/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 * Callees:
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     __o_srand @ 0x6997CDC2 (__o_srand.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 *     ?GetRandomInt@@YGKK@Z @ 0x69CFB243 (-GetRandomInt@@YGKK@Z.c)
 */

void __thiscall CWallpaperCollection::Shuffle(unsigned int ***this, const unsigned __int16 *pszName)
{
  CWallpaperCollection *v2; // esi
  unsigned int v3; // edi
  unsigned int **v4; // eax
  unsigned int v5; // ebx
  const ITEMIDLIST *Ptr; // eax
  LPITEMIDLIST v7; // eax
  ITEMIDLIST *v8; // edi
  PVOID v9; // eax
  void *v10; // esi
  PVOID v11; // eax
  HDPA *v12; // ebx
  unsigned int RandomInt; // eax
  INT_PTR v14; // [esp-4h] [ebp-24h]
  INT_PTR v15; // [esp-4h] [ebp-24h]
  DWORD v16; // [esp+0h] [ebp-20h]
  LPITEMIDLIST i; // [esp+10h] [ebp-10h] BYREF
  DWORD i_4; // [esp+14h] [ebp-Ch] BYREF
  HCRYPTPROV phProv; // [esp+18h] [ebp-8h] BYREF

  v2 = (CWallpaperCollection *)this;
  v3 = 0;
  v4 = this[1];
  if ( *v4 )
    v5 = **v4;
  else
    v5 = 0;
  if ( CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v5, (char *)&phProv + 4) >= 0 )
  {
    if ( v5 )
    {
      do
      {
        LODWORD(v14) = v3;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)v2 + 1), v14);
        v7 = ILClone(Ptr);
        if ( v7 )
          DPA_SetPtr(*(HDPA *)HIDWORD(phProv), v3, v7);
        ++v3;
      }
      while ( v3 < v5 );
    }
    i_4 = GetTickCount();
    if ( CryptAcquireContextW(&phProv, 0, 0, 1u, 0) )
    {
      CryptGenRandom((unsigned int)phProv | 0x400000000LL, (DWORD)&i_4, (BYTE *)HIDWORD(v14));
      CryptReleaseContext((unsigned int)phProv, v16);
    }
    _o_srand(i_4);
    if ( *((_DWORD *)v2 + 3) < v5 )
    {
      v8 = (ITEMIDLIST *)*((_DWORD *)v2 + 3);
      do
      {
        i = (LPITEMIDLIST)(*((_DWORD *)v2 + 3) + GetRandomInt(HIDWORD(v14)));
        if ( v8 != i )
        {
          LODWORD(v14) = v8;
          v9 = DPA_GetPtr(*(HDPA *)HIDWORD(phProv), v14);
          LODWORD(v15) = i;
          v10 = v9;
          v11 = DPA_GetPtr(*(HDPA *)HIDWORD(phProv), v15);
          DPA_SetPtr(*(HDPA *)HIDWORD(phProv), (int)v8, v11);
          DPA_SetPtr(*(HDPA *)HIDWORD(phProv), (int)i, v10);
          v2 = (CWallpaperCollection *)this;
        }
        v8 = (ITEMIDLIST *)((char *)v8 + 1);
      }
      while ( (unsigned int)v8 < v5 );
    }
    if ( pszName && *pszName && SHParseDisplayName(pszName, 0, &i, 0, 0) >= 0 )
    {
      v12 = (HDPA *)HIDWORD(phProv);
      RandomInt = GetRandomInt(HIDWORD(v14));
      if ( DPA_InsertPtr(*v12, RandomInt + 1, i) == -1 )
        CoTaskMemFree(i);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)v2 + 1));
    *((_DWORD *)v2 + 1) = HIDWORD(phProv);
  }
}
