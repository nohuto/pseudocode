/*
 * XREFs of ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643
 * Callers:
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 *     ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3 (-_GetAllCandidates@CFileSource@@AAEJPAPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUT.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z @ 0x69CFA79E (-s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 */

int __fastcall CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
        int a1,
        volatile signed __int32 **a2)
{
  int v3; // edi
  volatile signed __int32 *v4; // eax
  volatile signed __int32 *v5; // esi
  HDPA v6; // eax

  v3 = 0;
  *a2 = 0;
  v4 = (volatile signed __int32 *)operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0;
    *((_DWORD *)v4 + 1) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = DPA_CreateEx(a1, 0);
  *v5 = (volatile signed __int32)v6;
  if ( v6 )
  {
    *a2 = v5;
    _InterlockedIncrement(v5 + 1);
  }
  else
  {
    v3 = -2147024882;
  }
  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v5);
  return v3;
}
