/*
 * XREFs of _DoCustomizeColumns@8 @ 0x69C0D74E
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19400 (-Invoke@CChooseColumnsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A53627 (-SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ??0CColumnDlg@@QAE@PAUIColumnManager@@@Z @ 0x69C0C803 (--0CColumnDlg@@QAE@PAUIColumnManager@@@Z.c)
 *     ??1CColumnDlg@@QAE@XZ @ 0x69C0C84E (--1CColumnDlg@@QAE@XZ.c)
 *     ?ShowDialog@CColumnDlg@@QAEJPAUHWND__@@@Z @ 0x69C0CB73 (-ShowDialog@CColumnDlg@@QAEJPAUHWND__@@@Z.c)
 */

HRESULT __fastcall DoCustomizeColumns(HWND a1, IUnknown *punk)
{
  HRESULT v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-38h]
  void **v7; // [esp+4h] [ebp-34h]
  IUnknown *punka; // [esp+Ch] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-28h] BYREF
  HLOCAL v10[8]; // [esp+14h] [ebp-24h] BYREF

  if ( SHExtCoCreateFromRegKey(
         L"ColumnChooserDialog",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         &_GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
         (LPVOID *)&punka,
         v6,
         v7) < 0 )
  {
    v4 = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &ppvOut);
    if ( v4 >= 0 )
    {
      CColumnDlg::CColumnDlg((CColumnDlg *)v10, (struct IColumnManager *)ppvOut);
      v4 = CColumnDlg::ShowDialog((CColumnDlg *)v10, a1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      CColumnDlg::~CColumnDlg(v10);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HWND))punka->__vftable[1].QueryInterface)(
           punka->__vftable[1].QueryInterface,
           punka,
           a1);
    IUnknown_SetSite(punka, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punka->Release)(punka->Release, punka);
  }
  return v4;
}
