/*
 * XREFs of ?s_CreateInstance@CWallpaperCollection@@SGJPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PAPAV1@@Z @ 0x69CFA6AB
 * Callers:
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CWallpaperCollection::s_CreateInstance(int a1, _DWORD *a2)
{
  _DWORD *v4; // eax
  int v5; // ecx

  v4 = operator new(0x10u);
  v5 = 0;
  if ( v4 )
  {
    *v4 = 1;
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v4[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  *a2 = v4;
  return v5;
}
