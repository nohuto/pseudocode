/*
 * XREFs of LCMapStringA @ 0x1800EA8B0
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180012DE8 (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     LCMapStringW @ 0x1800148F0 (LCMapStringW.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x18004BD20 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     NlsAnsiToUnicode @ 0x1800EA60C (NlsAnsiToUnicode.c)
 */

int __stdcall LCMapStringA(LCID Locale, DWORD dwMapFlags, LPCSTR lpSrcStr, int cchSrc, LPSTR lpDestStr, int cchDest)
{
  DWORD v10; // r9d
  DWORD v11; // r14d
  LPCWSTR v12; // rbx
  int v13; // edi
  struct _PEB *v14; // rcx
  WCHAR *v15; // r8
  WCHAR *Heap; // rbx
  int v18; // edi
  int v19; // r12d
  const WCHAR *v20; // rsi
  int v21; // eax
  DWORD v22; // ecx
  LPCWSTR lpSrcStra; // [rsp+40h] [rbp-C0h] BYREF
  int cchSrca; // [rsp+48h] [rbp-B8h] BYREF
  LCID Localea; // [rsp+4Ch] [rbp-B4h]
  UINT CodePage; // [rsp+50h] [rbp-B0h]
  _BYTE v27[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[128]; // [rsp+160h] [rbp+60h] BYREF

  Localea = Locale;
  CodePage = NlsGetCodePageFromLocale(Locale, dwMapFlags);
  if ( !CodePage
    || cchDest < 0
    || cchDest && !lpDestStr
    || (v10 = dwMapFlags & 0x300, lpSrcStr == lpDestStr) && ((dwMapFlags & 0xF00000) != 0 || v10 == 0) )
  {
    v22 = 87;
    goto LABEL_36;
  }
  if ( v10 == 768 || (dwMapFlags & 8) != 0 )
  {
    v22 = 1004;
LABEL_36:
    SetLastError_0(v22);
    return 0;
  }
  lpSrcStra = (LPCWSTR)v27;
  if ( !(unsigned int)NlsAnsiToUnicode(CodePage, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  v11 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v12 = lpSrcStra;
    v13 = LCMapStringW(Locale, v11, lpSrcStra, cchSrca, (LPWSTR)lpDestStr, cchDest);
    if ( v12 != (LPCWSTR)v27 && v12 )
    {
      v14 = NtCurrentPeb();
      v15 = (WCHAR *)lpSrcStra;
LABEL_13:
      RtlFreeHeap(v14->ProcessHeap, 0, v15);
    }
  }
  else
  {
    Heap = DestStr;
    v18 = 128;
LABEL_16:
    v19 = cchSrca;
    v20 = lpSrcStra;
    while ( 1 )
    {
      v13 = LCMapStringW(Localea, v11, v20, v19, Heap, v18);
      if ( v13 || GetLastError() != 122 || Heap != DestStr )
        break;
      SetLastError_0(0);
      v21 = LCMapStringW(Localea, v11, v20, v19, 0LL, 0);
      v18 = v21;
      if ( v21 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v21);
        if ( Heap )
          goto LABEL_16;
        if ( lpSrcStra != (LPCWSTR)v27 && lpSrcStra )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
        v22 = 14;
        goto LABEL_36;
      }
    }
    if ( v20 != (const WCHAR *)v27 && v20 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
    if ( v13 > 0 )
      v13 = WideCharToMultiByte(CodePage, 0, Heap, v13, lpDestStr, cchDest, 0LL, 0LL);
    if ( Heap != DestStr && Heap )
    {
      v14 = NtCurrentPeb();
      v15 = Heap;
      goto LABEL_13;
    }
  }
  return v13;
}
