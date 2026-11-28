/*
 * XREFs of ?DataObj_GetDataOfType@@YGPAXPAUIDataObject@@IPAUtagSTGMEDIUM@@@Z @ 0x69A730D3
 * Callers:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPVOID __userpurge DataObj_GetDataOfType@<eax>(
        __int16 a1@<dx>,
        int a2@<ecx>,
        LPSTGMEDIUM a3,
        unsigned int a4,
        struct tagSTGMEDIUM *a5)
{
  LPVOID v5; // edi
  int (__thiscall *v6)(_DWORD, int, unsigned int *, LPSTGMEDIUM); // ecx
  unsigned int v9[5]; // [esp+Ch] [ebp-18h] BYREF

  v9[3] = -1;
  LOWORD(v9[0]) = a1;
  v9[2] = 1;
  v9[4] = 1;
  v5 = 0;
  v6 = *(int (__thiscall **)(_DWORD, int, unsigned int *, LPSTGMEDIUM))(*(_DWORD *)a2 + 12);
  v9[1] = 0;
  if ( !v6(v6, a2, v9, a3) )
  {
    v5 = GlobalLock(a3->hBitmap);
    if ( !v5 )
      ReleaseStgMedium(a3);
  }
  return v5;
}
