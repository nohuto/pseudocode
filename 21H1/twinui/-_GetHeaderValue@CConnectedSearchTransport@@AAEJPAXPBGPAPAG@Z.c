/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AAEJPAXPBGPAPAG@Z @ 0x102089C4
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        HINTERNET hRequest,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // esi
  unsigned __int16 *v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  unsigned __int16 *v10; // eax
  DWORD dwBufferLength; // [esp+10h] [ebp-14h] BYREF
  LPVOID lpBuffer[4]; // [esp+14h] [ebp-10h] BYREF

  lpBuffer[0] = 0;
  *a4 = 0;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(L"X-PreferDomain", 0xEu, (int)this, (unsigned __int16 **)lpBuffer);
  if ( v4 < 0 )
    goto LABEL_16;
  v5 = (unsigned __int16 *)lpBuffer[0];
  v4 = 0;
  dwBufferLength = 2 * wcslen((const unsigned __int16 *)lpBuffer[0]) + 2;
  if ( HttpQueryInfoW(hRequest, 0xFFFFu, lpBuffer[0], &dwBufferLength, 0) )
    goto LABEL_15;
  LastError = GetLastError();
  v4 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    goto LABEL_6;
  if ( v4 != -2147024774 )
  {
LABEL_14:
    if ( v4 < 0 )
      goto LABEL_17;
LABEL_15:
    v10 = v5;
    v5 = 0;
    *a4 = v10;
    goto LABEL_17;
  }
  lpBuffer[0] = 0;
  CoTaskMemFree(v5);
  v4 = _AllocStringWorker<CTCoAllocPolicy>(
         L"X-PreferDomain",
         dwBufferLength >> 1,
         (int)lpBuffer,
         (unsigned __int16 **)lpBuffer);
  if ( v4 < 0 )
  {
LABEL_16:
    v5 = (unsigned __int16 *)lpBuffer[0];
    goto LABEL_17;
  }
  v5 = (unsigned __int16 *)lpBuffer[0];
  if ( HttpQueryInfoW(hRequest, 0xFFFFu, lpBuffer[0], &dwBufferLength, 0) )
  {
    v4 = 0;
    goto LABEL_15;
  }
  v8 = GetLastError();
  v4 = v8;
  v9 = v8 < 0;
  if ( v8 > 0 )
  {
    v4 = (unsigned __int16)v8 | 0x80070000;
    v9 = 1;
  }
  if ( v9 )
    goto LABEL_14;
LABEL_6:
  v4 = -2147467259;
LABEL_17:
  lpBuffer[3] = (LPVOID)1;
  CoTaskMemFree(v5);
  return v4;
}
