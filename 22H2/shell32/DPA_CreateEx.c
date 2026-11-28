/*
 * XREFs of DPA_CreateEx @ 0x18057B800
 * Callers:
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x180343108 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1803E2DFC (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_Clone @ 0x18057B770 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x18057B950 (DPA_LoadStream.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18058AB64 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18058BBD4 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
      v4 = cpGrow;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
