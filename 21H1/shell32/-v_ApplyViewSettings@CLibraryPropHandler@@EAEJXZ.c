/*
 * XREFs of ?v_ApplyViewSettings@CLibraryPropHandler@@EAEJXZ @ 0x69CA2C60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetIconColumnWidth@CLibraryPropHandler@@AAEIXZ @ 0x69CA0AFF (-_GetIconColumnWidth@CLibraryPropHandler@@AAEIXZ.c)
 */

int __thiscall CLibraryPropHandler::v_ApplyViewSettings(CLibraryPropHandler *this)
{
  int v2; // edi
  CLibraryPropHandler *v3; // ecx
  HWND DlgItem; // eax
  unsigned __int32 v5; // esi
  size_t v7; // [esp+2Ch] [ebp-27Ch]
  size_t v8; // [esp+2Ch] [ebp-27Ch]
  size_t v9; // [esp+2Ch] [ebp-27Ch]
  void *v10; // [esp+3Ch] [ebp-26Ch] BYREF
  tagRECT Rect; // [esp+40h] [ebp-268h] BYREF
  int v12; // [esp+50h] [ebp-258h] BYREF
  _DWORD v13[2]; // [esp+54h] [ebp-254h] BYREF
  int v14; // [esp+5Ch] [ebp-24Ch]
  WCHAR Buffer[80]; // [esp+68h] [ebp-240h] BYREF
  int v16; // [esp+108h] [ebp-1A0h] BYREF
  _DWORD v17[45]; // [esp+10Ch] [ebp-19Ch] BYREF
  int v18; // [esp+1C0h] [ebp-E8h] BYREF
  _DWORD v19[2]; // [esp+1C4h] [ebp-E4h] BYREF
  int v20; // [esp+1CCh] [ebp-DCh]
  unsigned int v21[5]; // [esp+27Ch] [ebp-2Ch] BYREF
  _BYTE v22[20]; // [esp+290h] [ebp-18h] BYREF

  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 80))(
         ***((_DWORD ***)this + 80),
         *((_DWORD *)this + 80),
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v10);
  if ( v2 >= 0 )
  {
    qmemcpy(v21, PKEY_DefaultSaveLocationIconContainer, sizeof(v21));
    qmemcpy(v22, &PKEY_ItemNameDisplay, sizeof(v22));
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v10 + 28))(
           *(_DWORD *)(*(_DWORD *)v10 + 28),
           v10,
           v21,
           2);
    if ( v2 >= 0 )
    {
      LODWORD(v7) = 180;
      v16 = 184;
      memset(v17, 0, v7);
      v17[2] = CLibraryPropHandler::_GetIconColumnWidth(v3);
      v17[0] = 1;
      v2 = (*(int (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             PKEY_DefaultSaveLocationIconContainer,
             &v16);
      if ( v2 >= 0 )
      {
        LODWORD(v8) = 180;
        v18 = 184;
        memset(v19, 0, v8);
        v19[0] = 1;
        (*(void (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)v10 + 16))(
          *(_DWORD *)(*(_DWORD *)v10 + 16),
          v10,
          PKEY_DefaultSaveLocationIconContainer,
          &v18);
        DlgItem = GetDlgItem(*((HWND *)this + 89), 34657);
        GetWindowRect(DlgItem, &Rect);
        v5 = Rect.right - Rect.left;
        LODWORD(v9) = 180;
        v12 = 184;
        memset(v13, 0, v9);
        if ( v20 + 2 < v5 )
          v14 = v5 - v20 - 2;
        else
          v14 = -1;
        v13[0] = 9;
        if ( (unsigned int)(LoadStringW(g_hinst, 0x875Du, Buffer, 80) - 1) <= 0x4F )
          v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 &PKEY_ItemNameDisplay,
                 &v12);
        else
          v2 = -2147024774;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v2;
}
