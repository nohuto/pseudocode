/*
 * XREFs of _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     _TransferFileContents@20 @ 0x69C5D8D0 (_TransferFileContents@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

BOOL __thiscall DataObj_CanGoAsyncAndStartOpIfSo(CIDLDataObj *this)
{
  BOOL v2; // ebx
  int v3; // eax
  bool v4; // sf
  IDataObject_vtbl *v5; // eax
  void *v7; // [esp+0h] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-10h]
  struct IDataObject v9; // [esp+Ch] [ebp-8h] BYREF
  void *v10; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  v3 = (**(int (__thiscall ***)(_DWORD, CIDLDataObj *, GUID *, void **))this)(
         **(_DWORD **)this,
         this,
         &_GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
         &v10);
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
    {
      v4 = DataObj_GetBlob(g_cfAsyncFlag_Storage, this, &v9, 4u, v7, v8) < 0;
      v5 = 0;
      if ( !v4 )
        v5 = v9.__vftable;
      v2 = v5 == (IDataObject_vtbl *)1;
    }
  }
  else if ( (*(int (__thiscall **)(_DWORD, void *, struct IDataObject *))(*(_DWORD *)v10 + 16))(
              *(_DWORD *)(*(_DWORD *)v10 + 16),
              v10,
              &v9) >= 0
         && v9.__vftable )
  {
    LOBYTE(v2) = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v10 + 20))(
                   *(_DWORD *)(*(_DWORD *)v10 + 20),
                   v10,
                   0) >= 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v2;
}
