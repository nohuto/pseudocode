/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ @ 0x69B67997
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ @ 0x69B6399F (-GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 */

int __thiscall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  CMergedFldrDropTarget *v1; // eax
  int v2; // esi
  int j; // edi
  int v4; // ecx
  struct _DPA *v5; // eax
  int v6; // edx
  CMergedFldrNamespace *Ptr; // ebx
  int v8; // edi
  _DWORD *v9; // ebx
  CMergedFldrDropTarget *v10; // ecx
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  CMergedFldrDropTarget *v14; // ebx
  int v15; // eax
  CMergedFldrNamespace *v16; // eax
  int v17; // eax
  char *v18; // edi
  int v19; // eax
  CMergedFldrNamespace *v20; // eax
  unsigned __int16 *DropFolder; // eax
  HLOCAL v22; // ebx
  INT_PTR v24; // [esp-4h] [ebp-28h]
  INT_PTR v25; // [esp-4h] [ebp-28h]
  void **v26; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-20h]
  void *v28; // [esp+Ch] [ebp-18h]
  HLOCAL hMem; // [esp+10h] [ebp-14h] BYREF
  CMergedFldrNamespace *v30; // [esp+14h] [ebp-10h]
  int i; // [esp+18h] [ebp-Ch]
  char *i_4; // [esp+1Ch] [ebp-8h]
  CMergedFldrDropTarget *v33; // [esp+20h] [ebp-4h]

  v1 = this;
  v2 = 0;
  v33 = this;
  for ( j = 0; ; ++j )
  {
    v4 = *((_DWORD *)v1 + 3);
    v5 = *(struct _DPA **)(v4 + 48);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( j >= v6 )
      break;
    if ( v5 )
    {
      LODWORD(v24) = j;
      Ptr = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v5, v24);
    }
    else
    {
      Ptr = 0;
    }
    CMergedFldrNamespace::_EnsureReadPropertyBag(Ptr);
    if ( *((_DWORD *)Ptr + 271) )
      ++v2;
    v1 = v33;
  }
  v8 = 0;
  if ( v2 > 0 || *(_DWORD *)(v4 + 96) )
  {
    v28 = (void *)(524 * v2 + 8);
    v8 = CTLocalAllocPolicy::Alloc(64, v28, &hMem, HIDWORD(v24), v26);
    if ( v8 >= 0 )
    {
      v9 = hMem;
      v10 = v33;
      *((_DWORD *)hMem + 1) = v2;
      *v9 = *(_DWORD *)(*((_DWORD *)v10 + 3) + 96);
      v11 = 0;
      v12 = v2 - 1;
      i = 0;
      v13 = (int)&v9[131 * v12 + 3];
      v14 = v33;
      i_4 = (char *)v13;
      do
      {
        if ( v12 < 0 )
          break;
        v15 = *((_DWORD *)v14 + 3);
        if ( *(_DWORD *)(v15 + 48) )
        {
          LODWORD(v25) = v11;
          v16 = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*(HDPA *)(v15 + 48), v25);
        }
        else
        {
          v16 = 0;
        }
        v30 = v16;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v16);
        v17 = *((_DWORD *)v30 + 271);
        if ( v17 )
        {
          v18 = i_4;
          *((_DWORD *)i_4 - 1) = v17;
          v19 = *((_DWORD *)v14 + 3);
          if ( *(_DWORD *)(v19 + 48) )
          {
            LODWORD(v25) = i;
            v20 = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*(HDPA *)(v19 + 48), v25);
          }
          else
          {
            v20 = 0;
          }
          DropFolder = (unsigned __int16 *)CMergedFldrNamespace::GetDropFolder(v20, (unsigned int)v18);
          --v12;
          v8 = StringCchCopyW(260, v18, DropFolder, HIDWORD(v25), v27);
          i_4 -= 524;
        }
        v11 = ++i;
      }
      while ( v8 >= 0 );
      v22 = hMem;
      if ( v8 >= 0 )
        v8 = DataObj_SetBlob(
               (struct IDataObject *)hMem,
               (unsigned int)v28,
               (const void *)HIDWORD(v25),
               (unsigned int)v27);
      LocalFree(v22);
    }
  }
  return v8;
}
