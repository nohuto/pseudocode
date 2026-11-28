/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803A6EF4
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6030 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6A0C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800247C4 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  unsigned __int16 *v2; // rbx
  PWSTR v3; // rax
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  unsigned __int16 *v6; // rbx
  PWSTR v7; // rax
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  unsigned __int16 *v10; // rbx
  unsigned __int16 *v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v15[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), v15, 0x40u);
  v3 = StrFormatByteSizeW(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), pszBuf, 0x20u);
  v4 = (const WCHAR *)ShellConstructMessageStringW(
                        (__int64)g_hinst,
                        4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 16LL) != 0LL),
                        v3,
                        v2);
  v5 = (WCHAR *)v4;
  if ( v4 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13064, v4);
    LocalFree(v5);
  }
  v6 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), v15, 0x40u);
  v7 = StrFormatByteSizeW(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), pszBuf, 0x20u);
  v8 = (const WCHAR *)ShellConstructMessageStringW(
                        (__int64)g_hinst,
                        4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 24LL) != 0LL),
                        v7,
                        v6);
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13106, v8);
    LocalFree(v9);
  }
  v10 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 36LL), v15, 0x40u);
  v11 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 32LL), pszBuf, 0x20u);
  v12 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 8711LL, v11, v10);
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13087, v12);
      LocalFree(v13);
    }
  }
}
