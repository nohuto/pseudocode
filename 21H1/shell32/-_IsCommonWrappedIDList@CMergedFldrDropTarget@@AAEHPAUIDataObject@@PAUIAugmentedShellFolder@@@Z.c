/*
 * XREFs of ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z @ 0x69B67511
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B67466 (-_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __thiscall CMergedFldrDropTarget::_IsCommonWrappedIDList(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        struct IAugmentedShellFolder *a3)
{
  BOOL v3; // ebx
  bool v4; // sf
  int v5; // eax
  int v6; // ecx
  int v7; // edi
  const ITEMIDLIST *v8; // eax
  CMergedFldrDropTarget *v9; // ecx
  ITEMIDLIST *v10; // esi
  bool v11; // zf
  struct tagSTGMEDIUM *v13; // [esp+0h] [ebp-58h]
  struct _IDA **v14; // [esp+4h] [ebp-54h]
  unsigned __int16 v15[2]; // [esp+10h] [ebp-48h] BYREF
  STGMEDIUM v16; // [esp+14h] [ebp-44h] BYREF
  void *v17; // [esp+20h] [ebp-38h] BYREF
  void *v18[4]; // [esp+24h] [ebp-34h] BYREF
  LPCITEMIDLIST pidl2[4]; // [esp+34h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl1[4]; // [esp+44h] [ebp-14h] BYREF

  v3 = 0;
  v17 = a3;
  memset(&v16, 0, sizeof(v16));
  _InitClipboardFormats();
  v4 = (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a2, &v16, v15, v13, v14) & 0x80000000) != 0;
  v5 = *(_DWORD *)v15;
  if ( v4 )
    v5 = 0;
  if ( v5 )
  {
    v6 = v5 + *(_DWORD *)(v5 + 8);
    if ( v6 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int, void **, LPCITEMIDLIST *, LPCITEMIDLIST *, void **))(*(_DWORD *)v17 + 68))(
             *(_DWORD *)(*(_DWORD *)v17 + 68),
             v17,
             v6,
             4,
             v18,
             pidl1,
             pidl2,
             &v17) >= 0 )
      {
        v7 = 0;
        *(_DWORD *)v15 = 0;
        if ( (int)v17 > 0 )
        {
          do
          {
            v8 = ILCombine(pidl1[v7], pidl2[v7]);
            v10 = (ITEMIDLIST *)v8;
            if ( v8 )
            {
              if ( CMergedFldrDropTarget::_IsCommonIDList(v9, v8) )
                v3 = 1;
              else
                *(_DWORD *)v15 = 1;
              CoTaskMemFree(v10);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18[v7] + 8))(
              *(_DWORD *)(*(_DWORD *)v18[v7] + 8),
              v18[v7]);
            CoTaskMemFree((LPVOID)pidl1[v7]);
            CoTaskMemFree((LPVOID)pidl2[v7++]);
          }
          while ( v7 < (int)v17 );
          v11 = !v3;
          v3 = 0;
          if ( !v11 )
            v3 = *(_DWORD *)v15 == 0;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v16);
  }
  return v3;
}
