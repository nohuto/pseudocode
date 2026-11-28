/*
 * XREFs of ?_ShowHelp@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF956
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFF9C0 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 */

void __thiscall CInsertDiscDialog::_ShowHelp(CInsertDiscDialog *this, HWND a2)
{
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0, 0x17u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, ppv) >= 0 )
  {
    SHFireHelpEntryDataPoint();
    (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *))(*(_DWORD *)ppv[0] + 12))(
      *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
      ppv[0],
      L"mshelp://windows/?id=2fa35b0d-b280-4589-9805-55e753888f5c");
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
}
