/*
 * XREFs of ?_DialogCallback@CHardwareFailureDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69BFEA45
 * Callers:
 *     ?s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFECE0 (-s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 */

int __thiscall CHardwareFailureDialog::_DialogCallback(
        CHardwareFailureDialog *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  if ( a3 == 3 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0, 0x17u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, ppv) >= 0 )
    {
      SHFireHelpEntryDataPoint();
      (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *))(*(_DWORD *)ppv[0] + 12))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
        ppv[0],
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  return 0;
}
