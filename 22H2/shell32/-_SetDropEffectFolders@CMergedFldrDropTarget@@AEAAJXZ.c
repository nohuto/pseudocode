/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x180386FD0
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180381430 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x180382010 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1803856B0 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v1; // ebx
  int i; // edi
  __int64 v4; // rdx
  struct _DPA *v5; // rcx
  int v6; // eax
  CMergedFldrNamespace *Ptr; // rsi
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r14d
  _DWORD *v11; // rsi
  int v12; // r12d
  int v13; // ebx
  struct _DPA *v14; // rcx
  CMergedFldrNamespace *v15; // r15
  int v16; // eax
  char *v17; // r15
  struct _DPA *v18; // rcx
  LPCITEMIDLIST *v19; // rax
  char *DropFolder; // rax
  int v21; // eax
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(struct _DPA **)(v4 + 96);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    if ( v5 )
      Ptr = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v5, i);
    else
      Ptr = 0LL;
    CMergedFldrNamespace::_EnsureReadPropertyBag(Ptr);
    v8 = v1 + 1;
    if ( !*((_DWORD *)Ptr + 273) )
      v8 = v1;
    v1 = v8;
  }
  v9 = 0;
  if ( v1 > 0 || *(_DWORD *)(v4 + 164) )
  {
    v10 = 524 * v1 + 8;
    v9 = CTLocalAllocPolicy::Alloc(v5, 64, v10, &hMem);
    if ( v9 >= 0 )
    {
      v11 = hMem;
      v12 = 0;
      *((_DWORD *)hMem + 1) = v1;
      v13 = v1 - 1;
      *v11 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      hMem = &v11[131 * v13 + 2];
      do
      {
        if ( v13 < 0 )
          break;
        v14 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
        if ( v14 )
          v15 = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v14, v12);
        else
          v15 = 0LL;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v15);
        v16 = *((_DWORD *)v15 + 273);
        if ( v16 )
        {
          v17 = (char *)hMem;
          *(_DWORD *)hMem = v16;
          v18 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
          if ( v18 )
            v19 = (LPCITEMIDLIST *)g_pfn_DPA_GetPtr(v18, v12);
          else
            v19 = 0LL;
          DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v19);
          v21 = StringCchCopyW((char *)&v11[131 * v13-- + 3], 260LL, DropFolder);
          v9 = v21;
          hMem = v17 - 524;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
        v9 = DataObj_SetBlob(*((struct IDataObject **)this + 6), word_1806FF746, v11, v10);
      LocalFree(v11);
    }
  }
  return (unsigned int)v9;
}
