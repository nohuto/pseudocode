/*
 * XREFs of ?CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z @ 0x69C26410
 * Callers:
 *     ?AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z @ 0x69C26330 (-AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLocalRecycleBinPropDlg@@QAE@PAUIRecycleBinManager@@@Z @ 0x69C26129 (--0CLocalRecycleBinPropDlg@@QAE@PAUIRecycleBinManager@@@Z.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 */

int __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, HPROPSHEETPAGE *a2)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  void *v6; // eax
  volatile signed __int32 *v7; // edi
  HPROPSHEETPAGE v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-6Ch]
  _BYTE v12[12]; // [esp+10h] [ebp-58h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-4Ch]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+20h] [ebp-48h] BYREF
  int v15; // [esp+64h] [ebp-4h]

  LODWORD(v11) = 36;
  v4 = 0;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v6;
  v15 = -1;
  v7 = (volatile signed __int32 *)CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg((CLocalRecycleBinPropDlg *)v6, a1);
  if ( !v7 )
    return -2147024882;
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.hIcon = 0;
  constPropSheetPagePointer.pszTitle = 0;
  memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
  constPropSheetPagePointer.dwSize = 56;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
  constPropSheetPagePointer.lParam = __PAIR64__(CBaseDlg::BaseDlgPropSheetCallback, (unsigned int)v7);
  v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  *a2 = v8;
  if ( v8 )
    _InterlockedIncrement(v7 + 6);
  else
    v4 = -2147024882;
  CBaseDlg::Release((CBaseDlg *)v7);
  return v4;
}
