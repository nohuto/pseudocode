/*
 * XREFs of ?OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z @ 0x69A8B8C0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IsValidOpenSearchTemplate@@YGHPBG@Z @ 0x69A871FC (-IsValidOpenSearchTemplate@@YGHPBG@Z.c)
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z @ 0x69A8CC1B (-_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z.c)
 */

HRESULT __userpurge CTryHarderItemInternet::OnInvoke@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CTryHarderItemInternet *this,
        struct IUnknown *a4)
{
  HRESULT WordWheelText; // esi
  int v5; // ecx
  WCHAR *v6; // edi
  bool v7; // zf
  size_t v9; // [esp-8h] [ebp-26Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-25Ch] BYREF
  DWORD pcchOut; // [esp+44h] [ebp-220h] BYREF
  _BYTE v12[16]; // [esp+48h] [ebp-21Ch] BYREF
  WCHAR pszOut[260]; // [esp+58h] [ebp-20Ch] BYREF

  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Internet_Rollover_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  WordWheelText = 0;
  if ( *((_DWORD *)this + 3) == 6 || IsValidOpenSearchTemplate(*((const WCHAR **)this + 10)) )
  {
    HIDWORD(v9) = a2;
    v6 = 0;
    v7 = *((_DWORD *)this + 3) == 8;
    pcchOut = 0;
    if ( v7 )
    {
      WordWheelText = CTryHarderItemInternet::_GetWordWheelText(this, (unsigned __int16 **)&pcchOut);
      if ( WordWheelText < 0 )
        goto LABEL_14;
      v6 = (WCHAR *)pcchOut;
    }
    pcchOut = 260;
    WordWheelText = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, &pcchOut);
    if ( WordWheelText >= 0 )
    {
      LODWORD(v9) = 60;
      memset(&pExecInfo, 0, v9);
      pExecInfo.cbSize = 60;
      pExecInfo.lpFile = pszOut;
      if ( v6 )
        pExecInfo.lpParameters = v6;
      else
        pExecInfo.lpParameters = (LPCWSTR)*((_DWORD *)this + 10);
      pExecInfo.nShow = 1;
      WordWheelText = ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
    }
    CoTaskMemFree(v6);
  }
LABEL_14:
  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Internet_Rollover_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return WordWheelText;
}
