/*
 * XREFs of ?_TransferDescription@CUsersLibrariesDropTarget@@AAEXPAUIDataObject@@0@Z @ 0x69AEF5EC
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060 (-DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUsersLibrariesDropTarget::_TransferDescription(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject *a3)
{
  struct IDataObject *v3; // eax
  const void *v4; // [esp+0h] [ebp-30h]
  unsigned int v5; // [esp+4h] [ebp-2Ch]
  unsigned int v6[5]; // [esp+Ch] [ebp-24h] BYREF
  STGMEDIUM v7; // [esp+20h] [ebp-10h] BYREF

  memset(&v7, 0, sizeof(v7));
  v6[1] = 0;
  v6[3] = -1;
  LOWORD(v6[0]) = g_cfDropDescription;
  v6[2] = 1;
  v6[4] = 1;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, STGMEDIUM *))a2->GetData)(
         a2->GetData,
         a2,
         v6,
         &v7) >= 0 )
  {
    v3 = (struct IDataObject *)GlobalLock(v7.hBitmap);
    if ( v3 )
    {
      DataObj_SetBlob(v3, 0x414u, v4, v5);
      GlobalUnlock(v7.hBitmap);
    }
    ReleaseStgMedium(&v7);
  }
}
