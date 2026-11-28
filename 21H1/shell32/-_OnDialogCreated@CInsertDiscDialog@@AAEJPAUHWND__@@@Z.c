/*
 * XREFs of ?_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69BFF6EA
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFF9C0 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFAC3 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 */

int __thiscall CInsertDiscDialog::_OnDialogCreated(CInsertDiscDialog *this, HWND a2)
{
  HANDLE ProcessHeap; // eax
  char *v4; // eax
  char *v5; // edx
  CSuppressAutoplay *v6; // ecx
  int v7; // eax
  int v8; // esi
  HWND v9; // eax
  ULONG v10; // eax
  struct IUnknown *v11; // ecx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-24h]
  unsigned int v15; // [esp+0h] [ebp-20h]
  const char *v16; // [esp+4h] [ebp-1Ch]
  SHChangeNotifyEntry pshcne; // [esp+10h] [ebp-10h] BYREF

  LODWORD(v14) = 32;
  *((_DWORD *)this + 6) = a2;
  ProcessHeap = GetProcessHeap();
  v4 = (char *)HeapAlloc(ProcessHeap, 8u, v14);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&pshcne);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 2) = 0;
  *(_DWORD *)v4 = &CSuppressAutoplay::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  v6 = (CSuppressAutoplay *)v4;
  *(GUID *)(v4 + 12) = GUID_NULL;
  *((_DWORD *)v4 + 7) = 0;
  v7 = *(_DWORD *)this;
  *((_DWORD *)this + 10) = v5;
  *((_DWORD *)v5 + 2) = v7;
  *(GUID *)(v5 + 12) = CLSID_InsertDiscDialogCancelAutoPlay;
  CSuppressAutoplay::_RegisterAutoplayCanceller(v6);
  v8 = -2147467259;
  v9 = (HWND)SHCreateWorkerWindowW(CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc, 0, 0, 0, 0, this);
  *((_DWORD *)this + 12) = v9;
  if ( v9 )
  {
    pshcne.pidl = (LPCITEMIDLIST)*((_DWORD *)this + 3);
    pshcne.fRecursive = 1;
    v10 = SHChangeNotifyRegister(v9, 32771, 32, 0x401u, 1, &pshcne);
    *((_DWORD *)this + 11) = v10;
    if ( v10 )
    {
      v8 = 0;
      if ( *((_DWORD *)this + 5) )
        SHInvokeCommandOnPidl(
          *((const ITEMIDLIST **)this + 3),
          v11,
          (const struct _ITEMIDLIST_ABSOLUTE *)"eject",
          v15,
          v16);
    }
  }
  return v8;
}
