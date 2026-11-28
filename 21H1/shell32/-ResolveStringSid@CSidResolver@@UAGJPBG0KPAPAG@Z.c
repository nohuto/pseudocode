/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UAGJPBG0KPAPAG@Z @ 0x6996E010
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SetUserName@CCachedUserName@@QAEJPBG0KPAG@Z @ 0x6996E0D8 (-SetUserName@CCachedUserName@@QAEJPBG0KPAG@Z.c)
 *     ?_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z @ 0x6996E19E (-_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSidResolver::ResolveStringSid(
        CSidResolver *this,
        LPCWSTR pszStr1,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  const WCHAR *v5; // ecx
  unsigned __int16 **v6; // esi
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // ecx
  _WORD *v11; // ecx
  _WORD *v12; // edx
  signed int LastError; // eax
  bool v15; // sf
  PSID Sid; // [esp+14h] [ebp-18h] BYREF
  _BYTE v17[16]; // [esp+18h] [ebp-14h] BYREF

  v5 = pszStr1;
  v6 = a5;
  *a5 = 0;
  if ( (byte_69D46942 & 4) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)pszStr1,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_ResolveStringSid_Start,
      (int)pszStr1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
    v5 = pszStr1;
  }
  v7 = a4;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_6;
  *a5 = 0;
  v7 = a4 & 0xDFFFFFFF;
  v8 = -2147319765;
  if ( !*((_DWORD *)this + 7)
    || !*((_DWORD *)this + 8)
    || !*((_DWORD *)this + 10)
    || !*((_DWORD *)this + 9)
    || (*((_DWORD *)this + 9) & 0xEFFFFFF8) != 0 )
  {
    goto LABEL_5;
  }
  if ( !StrCmpICW(v5, *((LPCWSTR *)this + 7)) && !StrCmpICW(a3, *((LPCWSTR *)this + 8)) && v7 == *((_DWORD *)this + 9) )
  {
    v11 = (_WORD *)*((_DWORD *)this + 10);
    v12 = v11 + 1;
    while ( *v11++ )
      ;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 10), v11 - v12, v11 - v12, (char **)a5);
  }
  if ( v8 == -2147319765 )
  {
LABEL_5:
    v6 = a5;
LABEL_6:
    if ( ConvertStringSidToSidW(a3, &Sid) )
    {
      v8 = CSidResolver::_ResolveSingleSid((CSidResolver *)((char *)this - 4), pszStr1, Sid, v7, v6);
      if ( v8 >= 0 )
        CCachedUserName::SetUserName((CSidResolver *)((char *)this + 28), pszStr1, a3, v7, *a5);
      LocalFree(Sid);
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      v15 = LastError < 0;
      if ( LastError > 0 )
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
        v15 = 1;
      }
      if ( !v15 )
        v8 = -2147467259;
    }
  }
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_ResolveStringSid_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return v8;
}
