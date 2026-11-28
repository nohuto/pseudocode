/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x180206EA0
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18020697C (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800846E8 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  char *v4; // rbx
  int v5; // ecx
  signed int v6; // edi
  signed int LastError; // eax
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // eax
  signed int v12; // eax
  char *v13; // rax
  HANDLE ProcessHeap; // rax
  DWORD dwBufferLength; // [rsp+70h] [rbp+8h] BYREF
  char *v17; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  v17 = 0LL;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
    goto LABEL_2;
  LastError = GetLastError();
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) == 0 )
    {
LABEL_2:
      v5 = -2147418113;
      v6 = -2147418113;
LABEL_3:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      goto LABEL_26;
    }
    v8 = (unsigned __int64)dwBufferLength >> 1;
    v9 = dwBufferLength >> 1;
    if ( v8 == v9 )
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v9 != v8 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v8 == v9 )
    {
      v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v10, v9, &v17);
      v6 = v11;
      if ( v11 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
      v4 = v17;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
    {
LABEL_8:
      v5 = v6;
      goto LABEL_3;
    }
    if ( !WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", v4, &dwBufferLength, 0LL) )
    {
      v12 = GetLastError();
      if ( v12 )
      {
        v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v12 <= 0 )
          v6 = v12;
      }
      else
      {
        v6 = -2147467259;
      }
      goto LABEL_8;
    }
    v13 = v4;
    v4 = 0LL;
    *a2 = v13;
  }
  else
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v6 = LastError;
    if ( v6 < 0 )
      goto LABEL_8;
  }
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4 - 4);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  return (unsigned int)v6;
}
