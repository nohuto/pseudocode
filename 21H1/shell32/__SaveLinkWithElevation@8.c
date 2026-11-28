/*
 * XREFs of __SaveLinkWithElevation@8 @ 0x69C4B4D9
 * Callers:
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 *     _SHSysErrorMessageBox@24 @ 0x69A675E2 (_SHSysErrorMessageBox@24.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 *     ?_ShowElevationDialog@@YGJPAUHWND__@@@Z @ 0x69C4A6AD (-_ShowElevationDialog@@YGJPAUHWND__@@@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 */

HRESULT __fastcall _SaveLinkWithElevation(int a1, _DWORD *a2)
{
  _DWORD *v3; // edi
  int v5; // edx
  LRESULT v6; // rax
  unsigned int v7; // eax
  HRESULT ClassID; // edi
  _DWORD *v9; // esi
  HRESULT v10; // eax
  const WCHAR *FileNameW; // eax
  size_t v12; // [esp+70h] [ebp-654h]
  LPARAM v13; // [esp+74h] [ebp-650h]
  LPARAM v14; // [esp+74h] [ebp-650h]
  const struct _GUID *v15; // [esp+74h] [ebp-650h]
  void **v16; // [esp+78h] [ebp-64Ch]
  _DWORD **v18; // [esp+88h] [ebp-63Ch] BYREF
  int v19; // [esp+8Ch] [ebp-638h] BYREF
  int v20; // [esp+90h] [ebp-634h] BYREF
  GUID v21; // [esp+94h] [ebp-630h] BYREF
  WCHAR String[260]; // [esp+A4h] [ebp-620h] BYREF
  WCHAR pszSource[260]; // [esp+2ACh] [ebp-418h] BYREF
  unsigned int v24[131]; // [esp+4B4h] [ebp-210h] BYREF

  if ( a2 )
  {
    v3 = a2;
    v18 = (_DWORD **)a2;
  }
  else
  {
    v3 = *(_DWORD **)(a1 + 4);
    v18 = (_DWORD **)v3;
  }
  if ( !*(_DWORD *)(a1 + 20) )
    return 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 8), 13058, String, 260);
    if ( PathSeperateArgs(String, (char *)v24, 260, 0) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD *, WCHAR *))(*v3 + 80))(*(_DWORD *)(*v3 + 80), v3, String);
      (*(void (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*v3 + 44))(*(_DWORD *)(*v3 + 44), v3, v24);
    }
    if ( !*(_DWORD *)(a1 + 40) || (v5 = 1024, !*(_DWORD *)(a1 + 44)) )
      v5 = 0;
    SetLinkFlags(v3, v5, 1024);
    if ( *(_DWORD *)(a1 + 48) )
      SetLinkFlags(v3, 0x2000, 0x2000);
    else
      SetLinkFlags(v3, 0, 0x2000);
    if ( *(_DWORD *)(a1 + 16) )
      goto LABEL_17;
  }
  if ( (SetLinkFlags(v3, 0, 0) & 0x1000) != 0 )
  {
LABEL_17:
    GetDlgItemTextW(*(HWND *)(a1 + 8), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    (*(void (__thiscall **)(_DWORD, _DWORD *, WCHAR *))(*v3 + 36))(*(_DWORD *)(*v3 + 36), v3, String);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD *, WCHAR *, int))(*v3 + 24))(*(_DWORD *)(*v3 + 24), v3, pszSource, 260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0);
  GetDlgItemTextW(*(HWND *)(a1 + 8), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    (*(void (__thiscall **)(_DWORD, _DWORD *, WCHAR *))(*v3 + 28))(*(_DWORD *)(*v3 + 28), v3, String);
  v6 = SendDlgItemMessageW((HWND)*(_DWORD *)(a1 + 8), 13316, 0x402u, 0LL, v13);
  (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD *, _DWORD))(*v3 + 52))(
    *(_DWORD *)(*v3 + 52),
    HIDWORD(v6),
    v3,
    (unsigned __int16)v6);
  v7 = SendDlgItemMessageW((HWND)*(_DWORD *)(a1 + 8), 13320, 0x147u, 0LL, v14);
  if ( v7 <= 2 )
    (*(void (__thiscall **)(_DWORD, _DWORD *, _DWORD))(*v3 + 60))(*(_DWORD *)(*v3 + 60), v3, *(&dword_69895388 + v7));
  if ( *(int *)(a1 + 24) >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD *, int, _DWORD))(*v3 + 68))(
      *(_DWORD *)(*v3 + 68),
      v3,
      a1 + 572,
      *(_DWORD *)(a1 + 24));
  ClassID = (*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, int *))*v3)(
              *(_DWORD *)*v3,
              v3,
              &_GUID_0000010b_0000_0000_c000_000000000046,
              &v19);
  if ( ClassID >= 0 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 16))(*(_DWORD *)(*(_DWORD *)v19 + 16), v19) )
    {
      v9 = a2;
      ClassID = (*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v19 + 24))(
                  *(_DWORD *)(*(_DWORD *)v19 + 24),
                  v19,
                  0,
                  1);
      if ( ClassID != -2147024891 )
        goto LABEL_40;
      if ( !a2 )
      {
        v10 = _ShowElevationDialog(*(HWND *)(a1 + 8));
        ClassID = v10;
        if ( v10 )
        {
          if ( v10 == 1 )
            ClassID = -2147023673;
        }
        else
        {
          ClassID = IUnknown_GetClassID(v18, &v21);
          if ( ClassID < 0 )
            goto LABEL_41;
          LODWORD(v12) = 16;
          if ( !memcmp(&v21, &CLSID_ShellLink, v12) )
          {
            v21 = CLSID_ElevatableShellLink;
            v9 = 0;
          }
          ClassID = CoCreateInstanceAsAdmin(
                      &v21,
                      *(va_list *)(a1 + 8),
                      &_GUID_000214f9_0000_0000_c000_000000000046,
                      (struct _GUID *)&v18,
                      v15,
                      v16);
          if ( ClassID < 0 )
            goto LABEL_41;
          ClassID = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v18)(
                      **v18,
                      v18,
                      &_GUID_0000010b_0000_0000_c000_000000000046,
                      &v20);
          if ( ClassID >= 0 )
          {
            ClassID = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v20 + 20))(
                        *(_DWORD *)(*(_DWORD *)v20 + 20),
                        v20,
                        a1 + 52,
                        2);
            if ( ClassID >= 0 )
              ClassID = _SaveLinkWithElevation(a1, v18);
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
          }
          ((void (__thiscall *)(_DWORD, _DWORD **))(*v18)[2])((*v18)[2], v18);
          v9 = 0;
        }
LABEL_40:
        if ( ClassID >= 0 )
        {
LABEL_45:
          *(_DWORD *)(a1 + 20) = 0;
          goto LABEL_46;
        }
LABEL_41:
        if ( ClassID != -2147023673 && ClassID != -2144927744 )
        {
          if ( !v9 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 52));
            SHSysErrorMessageBox(*(HWND *)(a1 + 8), 0, 4217, (unsigned __int16 *)(ClassID & 0xFFF), FileNameW, 0x30u);
          }
          goto LABEL_46;
        }
        goto LABEL_45;
      }
    }
LABEL_46:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return ClassID;
}
