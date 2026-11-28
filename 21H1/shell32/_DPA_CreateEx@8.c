/*
 * XREFs of _DPA_CreateEx@8 @ 0x69CED9F0
 * Callers:
 *     ?_BuildEnumDPA@CBitBucketEnum@@AAEJXZ @ 0x69AF444D (-_BuildEnumDPA@CBitBucketEnum@@AAEJXZ.c)
 *     ??0CResultsFolder@@AAE@PAUIUnknown@@@Z @ 0x69BB18E0 (--0CResultsFolder@@AAE@PAUIUnknown@@@Z.c)
 *     _DPA_Clone@8 @ 0x69CED980 (_DPA_Clone@8.c)
 *     _DPA_LoadStream@16 @ 0x69CEDB30 (_DPA_LoadStream@16.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF98CE (-PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // esi
  int v3; // edi
  HDPA result; // eax
  SIZE_T v5; // [esp-4h] [ebp-Ch]

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  LODWORD(v5) = 20;
  v3 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, v5);
  if ( !result )
    return 0;
  if ( cpGrow >= 8 )
    v3 = cpGrow;
  *((_DWORD *)result + 4) = v3;
  *((_DWORD *)result + 2) = ProcessHeap;
  return result;
}
