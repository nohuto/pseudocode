/*
 * XREFs of ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C95520 (-AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     ?SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x699579F0 (-SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Install_AdvancedShellSettings@@YGXXZ @ 0x69ADDC12 (-Install_AdvancedShellSettings@@YGXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YGJABU_GUID@@PAPAX@Z @ 0x69C9575C (-CreateAdvancedDlgEventListener@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetPidl@CFolderOptionsPsx@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C957F2 (-GetPidl@CFolderOptionsPsx@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __fastcall AdvancedDlgInit(HWND a1, int a2)
{
  HLOCAL v4; // ebx
  CFolderOptionsPsx *v6; // ecx
  HWND v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // ecx
  HWND v9; // eax
  HWND v10; // eax
  HWND DlgItem; // eax
  HRESULT Instance; // edi
  int v13; // eax
  WPARAM v14; // [esp-8h] [ebp-48h]
  _BYTE v15[12]; // [esp-4h] [ebp-44h]
  LPARAM v16; // [esp+0h] [ebp-40h]
  struct _GUID v17; // [esp+10h] [ebp-30h] BYREF
  unsigned int v18[5]; // [esp+28h] [ebp-18h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  *(_DWORD *)v15 = 20;
  v4 = LocalAlloc(0x40u, *(SIZE_T *)v15);
  if ( v4 )
  {
    Install_AdvancedShellSettings();
    SetWindowLongW(a1, 8, (LONG)v4);
    v6 = *(CFolderOptionsPsx **)(a2 + 28);
    *((_DWORD *)v4 + 3) = v6;
    if ( *((_DWORD *)v6 + 6) )
    {
      if ( CFolderOptionsPsx::GetPidl(v6, (struct _ITEMIDLIST_ABSOLUTE **)&v17.Data2) >= 0 )
      {
        if ( SHBindToHandlerByIDList(
               *(const ITEMIDLIST **)&v17.Data2,
               v8,
               (struct IBindCtx *)v8,
               &v17,
               *(const struct _GUID **)&v15[4],
               *(void ***)&v15[8]) < 0 )
        {
          if ( GetShellFolderType(*(const ITEMIDLIST **)&v17.Data2, (GUID *)v17.Data4) < 0 )
          {
            DlgItem = GetDlgItem(a1, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v9 = GetDlgItem(a1, 30123);
          EnableWindow(v9, 0);
          v10 = GetDlgItem(a1, 30122);
          EnableWindow(v10, 0);
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v17.Data1 + 8))(
            *(_DWORD *)(*(_DWORD *)v17.Data1 + 8),
            v17.Data1);
        }
        CoTaskMemFree(*(LPVOID *)&v17.Data2);
      }
    }
    else
    {
      v7 = GetDlgItem(a1, 30123);
      EnableWindow(v7, 0);
    }
    *(_DWORD *)v4 = a1;
    *((_DWORD *)v4 + 1) = GetDlgItem(a1, 30120);
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0,
                 1u,
                 &_GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v4 + 2);
    if ( Instance >= 0 )
    {
      v13 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, const char *, _DWORD))(**((_DWORD **)v4 + 2) + 12))(
              *(_DWORD *)(**((_DWORD **)v4 + 2) + 12),
              *((_DWORD *)v4 + 2),
              *((_DWORD *)v4 + 1),
              -2147483646,
              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              0);
      v18[0] = 0;
      Instance = v13;
      v19 = 0;
      if ( v13 >= 0 && CreateAdvancedDlgEventListener(*(const struct _GUID **)&v15[4], *(void ***)&v15[8]) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)v4 + 2) + 28))(
          *(_DWORD *)(**((_DWORD **)v4 + 2) + 28),
          *((_DWORD *)v4 + 2),
          v18[0]);
      v19 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
    }
    HIDWORD(v14) = SendMessageW((HWND)*((_DWORD *)v4 + 1), 0x110Au, 0LL, *(LPARAM *)&v15[4]);
    LODWORD(v14) = 0;
    SendMessageW(*((HWND *)v4 + 1), 0x1114u, v14, v16);
    return Instance >= 0;
  }
  else
  {
    *(_DWORD *)v15 = 0;
    EndDialog(a1, *(INT_PTR *)v15);
    return 0;
  }
}
