/*
 * XREFs of ?_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z @ 0x69BD6698
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CTransferConfirmation::_SetupForInUseByApp(HLOCAL *this, HWND hDlg, int a3)
{
  HLOCAL *v3; // ebx
  HWND DlgItem; // eax
  int InfoForFileInUse; // esi
  int (__thiscall *v6)(_DWORD, HLOCAL, unsigned int *); // ecx
  char v7; // al
  int v8; // ecx
  HWND v9; // eax
  HLOCAL v10; // esi
  int (__thiscall *v11)(_DWORD, HLOCAL, LPVOID *); // edi
  int (__thiscall *v12)(_DWORD, HLOCAL, LPCWSTR *); // ecx
  int v13; // ebx
  LPVOID v14; // esi
  int v15; // eax
  int v16; // ecx
  unsigned int v19; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  LPCWSTR lpString[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v22; // [esp+2Ch] [ebp-4h]

  v3 = this;
  DlgItem = GetDlgItem(hDlg, 16911);
  ShowWindow(DlgItem, 0);
  InfoForFileInUse = GetInfoForFileInUse(v3[13], v3 + 62);
  if ( InfoForFileInUse >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, HLOCAL, unsigned int *))(*(_DWORD *)v3[62] + 20);
    if ( v6(v6, v3[62], &v19) >= 0 )
    {
      v7 = v19;
      if ( (v19 & 2) != 0 )
      {
        lpString[0] = 0;
        v3[63] = (HLOCAL)1;
        v22 = 0;
        LocalFree(0);
        if ( TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               (int)hDlg,
               v8,
               ResourceStringAllocCopyExLocalAlloc,
               v8,
               (void **)lpString) >= 0 )
          SetDlgItemTextW(hDlg, 4, lpString[0]);
        v22 = 1;
        LocalFree((HLOCAL)lpString[0]);
        v22 = -1;
        v7 = v19;
      }
      if ( (v7 & 1) != 0 )
      {
        v9 = GetDlgItem(hDlg, 16911);
        ShowWindow(v9, 5);
      }
    }
    pv = 0;
    v22 = 2;
    v10 = v3[62];
    v11 = *(int (__thiscall **)(_DWORD, HLOCAL, LPVOID *))(*(_DWORD *)v10 + 12);
    CoTaskMemFree(0);
    InfoForFileInUse = v11(v11, v10, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      v12 = *(int (__thiscall **)(_DWORD, HLOCAL, LPCWSTR *))(*(_DWORD *)v3[62] + 16);
      InfoForFileInUse = v12(v12, v3[62], lpString);
      if ( InfoForFileInUse >= 0 )
      {
        if ( lpString[0] )
        {
          if ( lpString[0] == (LPCWSTR)1 )
            v13 = 4 * (a3 != 0) + 16814;
          else
            v13 = 4 * (a3 != 0) + 16812;
        }
        else
        {
          v13 = 4 * (a3 != 0) + 16813;
        }
        v14 = pv;
        LocalFree(this[39]);
        v15 = SHFormatResMessageArgAlloc((int)g_hinst, v13, (LPWSTR)this + 78, (int)v14);
        v3 = this;
        InfoForFileInUse = v15;
      }
    }
    v22 = 3;
    CoTaskMemFree(pv);
    v22 = -1;
  }
  if ( !v3[39] )
  {
    LocalFree(0);
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)(v3 + 39),
             v16,
             ResourceStringAllocCopyExLocalAlloc,
             v16,
             v3 + 39);
  }
  return InfoForFileInUse;
}
