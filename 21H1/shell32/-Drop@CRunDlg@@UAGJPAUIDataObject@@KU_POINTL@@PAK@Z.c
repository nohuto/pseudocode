/*
 * XREFs of ?Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2F20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DAD_DragLeave@0 @ 0x69A92010 (_DAD_DragLeave@0.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 */

int __stdcall CRunDlg::Drop(
        CRunDlg *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v5; // ebx
  CRunDlg *v6; // edi
  IDataObject_vtbl *v7; // eax
  HRESULT (__cdecl *EnumFormatEtc)(IDataObject *__hidden, DWORD, IEnumFORMATETC **); // esi
  unsigned int *v9; // edi
  unsigned int v10; // ebx
  int v11; // esi
  unsigned int v13; // [esp+0h] [ebp-6B8h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-6B4h]
  __int16 v15; // [esp+18h] [ebp-6A0h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-69Ch]
  void *v17; // [esp+2Ch] [ebp-68Ch] BYREF
  STGMEDIUM v18; // [esp+30h] [ebp-688h] BYREF
  int (__stdcall *v19)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [esp+3Ch] [ebp-67Ch]
  unsigned int v20[6]; // [esp+40h] [ebp-678h] BYREF
  __int16 v21; // [esp+58h] [ebp-660h]
  int v22; // [esp+5Ch] [ebp-65Ch]
  int v23; // [esp+60h] [ebp-658h]
  int v24; // [esp+64h] [ebp-654h]
  int v25; // [esp+68h] [ebp-650h]
  int (__stdcall *v26)(struct tagSTGMEDIUM *, PWSTR, unsigned int); // [esp+6Ch] [ebp-64Ch]
  __int16 v27; // [esp+70h] [ebp-648h]
  int v28; // [esp+74h] [ebp-644h]
  int v29; // [esp+78h] [ebp-640h]
  int v30; // [esp+7Ch] [ebp-63Ch]
  int v31; // [esp+80h] [ebp-638h]
  int (__stdcall *v32)(struct tagSTGMEDIUM *, PWSTR, unsigned int); // [esp+84h] [ebp-634h]
  __int16 v33; // [esp+88h] [ebp-630h]
  int v34; // [esp+8Ch] [ebp-62Ch]
  int v35; // [esp+90h] [ebp-628h]
  int v36; // [esp+94h] [ebp-624h]
  int v37; // [esp+98h] [ebp-620h]
  WCHAR String[520]; // [esp+9Ch] [ebp-61Ch] BYREF
  WCHAR pszStart[260]; // [esp+4ACh] [ebp-20Ch] BYREF

  v5 = a5;
  v6 = this;
  DAD_DragLeave();
  v20[1] = 0;
  pszStart[0] = 0;
  LOWORD(v20[0]) = 15;
  v22 = 0;
  v28 = 0;
  v34 = 0;
  v21 = 13;
  v27 = word_69D4281A;
  v20[2] = 1;
  v29 = 1;
  v31 = 1;
  v33 = 1;
  v35 = 1;
  v37 = 1;
  v7 = a2->__vftable;
  v20[4] = 1;
  v23 = 1;
  v25 = 1;
  EnumFormatEtc = v7->EnumFormatEtc;
  v26 = _GetText;
  v32 = _GetText;
  v19 = _GetHDROPFromData;
  v20[3] = -1;
  v20[5] = (unsigned int)_GetUnicodeText;
  v24 = -1;
  v30 = -1;
  v36 = -1;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, DWORD, IEnumFORMATETC **), struct IDataObject *, int, void **))EnumFormatEtc)(
         EnumFormatEtc,
         a2,
         1,
         &v17) >= 0 )
  {
LABEL_2:
    if ( !(*(int (__thiscall **)(_DWORD, void *, int, __int16 *, _DWORD))(*(_DWORD *)v17 + 12))(
            *(_DWORD *)(*(_DWORD *)v17 + 12),
            v17,
            1,
            &v15,
            0) )
    {
      CoTaskMemFree(pv);
      pv = 0;
      v9 = v20;
      v10 = 0;
      while ( 1 )
      {
        if ( *(_WORD *)v9 == v15
          && ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, STGMEDIUM *))a2->GetData)(
               a2->GetData,
               a2,
               v9,
               &v18) >= 0 )
        {
          v11 = ((int (__thiscall *)(_DWORD, STGMEDIUM *, WCHAR *, int))*(v9 - 1))(*(v9 - 1), &v18, pszStart, 260);
          ReleaseStgMedium(&v18);
          if ( v11 >= 0 )
            break;
        }
        ++v10;
        v9 += 6;
        if ( v10 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    v5 = a5;
    v6 = this;
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(*((HWND *)v6 + 2), 12298, String, 260);
    if ( String[0] )
      StringCchCatW(520, String, L" ", v13, v14);
    if ( StrChrW(pszStart, 0x20u) )
      PathQuoteSpacesW(pszStart);
    StringCchCatW(520, String, pszStart, v13, v14);
    SetDlgItemTextW(*((HWND *)v6 + 2), 12298, String);
    EnableOKButtonFromID(*((HWND *)v6 + 2), 12298);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *v5 &= 5u;
  }
  else
  {
    *v5 = 0;
  }
  return 0;
}
