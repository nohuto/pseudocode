/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31C6B
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CGHPAUHWND__@@IIJ@Z @ 0x69A35180 (-s_MusicDlgProc@CBurnAudioCDExtension@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A297F0 (-Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_CreateDataObject@@YGJPAPAUIDataObject@@@Z @ 0x69A2D27F (-_CreateDataObject@@YGJPAPAUIDataObject@@@Z.c)
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AAEXXZ @ 0x69A33004 (-_SetCompletionState@CBurnAudioCDExtension@@AAEXXZ.c)
 */

int __thiscall CBurnAudioCDExtension::_MusicDlgProc(
        CBurnAudioCDExtension *this,
        HWND hDlg,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v6; // edi
  int v7; // eax
  HWND DlgItem; // eax
  HWND v9; // eax
  _DWORD **v10; // ecx
  int v11; // eax
  _DWORD **v12; // ecx
  unsigned int v13; // esi
  HWND Parent; // eax
  WPARAM v16; // [esp-8h] [ebp-24h]
  WPARAM v17; // [esp-8h] [ebp-24h]
  WPARAM v18; // [esp-8h] [ebp-24h]
  LPARAM v19; // [esp+0h] [ebp-1Ch]
  LPARAM v20; // [esp+0h] [ebp-1Ch]
  LPARAM v21; // [esp+0h] [ebp-1Ch]
  unsigned int v22; // [esp+10h] [ebp-Ch] BYREF
  struct IDataObject *v23; // [esp+14h] [ebp-8h] BYREF

  v6 = 0;
  if ( a3 != 78 )
    return v6;
  v7 = *(_DWORD *)(a5 + 8);
  switch ( v7 )
  {
    case -207:
      if ( IsDlgButtonChecked(hDlg, 14675) == 1 && _CreateDataObject(&v23) >= 0 )
      {
        if ( CBurnAudioCDExtension::Drop((CBurnAudioCDExtension *)((char *)this + 12), v23, 0, 0LL, 0) >= 0 )
          CBurnAudioCDExtension::_SetCompletionState(this);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))v23->Release)(
          v23->Release,
          v23);
      }
      v12 = (_DWORD **)*((_DWORD *)this + 1);
      if ( !v12
        || ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDataObject **))**v12)(
             **v12,
             v12,
             &_GUID_88960f5b_422f_4e7b_8013_73415381c3c3,
             &v23) < 0 )
      {
        return 1;
      }
      v11 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *))v23->GetDataHere)(
              v23->GetDataHere,
              v23,
              &v22);
      goto LABEL_19;
    case -206:
      v10 = (_DWORD **)*((_DWORD *)this + 1);
      if ( !v10
        || ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDataObject **))**v10)(
             **v10,
             v10,
             &_GUID_88960f5b_422f_4e7b_8013_73415381c3c3,
             &v23) < 0 )
      {
        return 1;
      }
      v11 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *))v23->GetData)(
              v23->GetData,
              v23,
              &v22);
LABEL_19:
      if ( v11 >= 0 )
      {
        v13 = v22;
        Parent = GetParent(hDlg);
        HIDWORD(v18) = v13;
        LODWORD(v18) = -1;
        SendMessageW(Parent, 0x465u, v18, v19);
        SetWindowLongW(hDlg, 0, -1);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))v23->Release)(
        v23->Release,
        v23);
      return 1;
    case -201:
      *((_DWORD *)this + 12) = IsDlgButtonChecked(hDlg, 14675) == 1;
      break;
    case -200:
      PostMessageW(*(HWND *)a5, 0x470u, 0x300000000uLL, v19);
      v16 = *((_DWORD *)this + 12) != 0;
      DlgItem = GetDlgItem(hDlg, 14675);
      SendMessageW(DlgItem, 0xF1u, v16, v20);
      v17 = *((_DWORD *)this + 12) == 0;
      v9 = GetDlgItem(hDlg, 14676);
      SendMessageW(v9, 0xF1u, v17, v21);
      return 1;
  }
  return v6;
}
