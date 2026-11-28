/*
 * XREFs of ?DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z @ 0x69A73143
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Drop@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ACAA30 (-Drop@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 */

int __userpurge DataObj_GetPath@<eax>(
        CHAR *a1@<edx>,
        int a2@<ecx>,
        struct IDataObject *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  STGMEDIUM v8; // [esp+Ch] [ebp-24h] BYREF
  unsigned int v9[5]; // [esp+18h] [ebp-18h] BYREF

  v9[3] = -1;
  v9[1] = 0;
  *(_WORD *)a1 = 0;
  LOWORD(v9[0]) = 15;
  v9[2] = 1;
  v9[4] = 1;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         v9,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = DragQueryFileAorW(v8.hBitmap, 0, a1, (int)a3, 0, 0) != 0 ? 0 : -2147467259;
    ReleaseStgMedium(&v8);
  }
  return v6;
}
