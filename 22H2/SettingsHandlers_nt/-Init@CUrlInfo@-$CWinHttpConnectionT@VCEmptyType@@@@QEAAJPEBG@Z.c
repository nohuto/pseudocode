/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802058F8
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802050D0 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180084560 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008504C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180085110 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x180206614 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, WCHAR *a2)
{
  _WORD *v4; // rdi
  signed int LastError; // eax
  signed int v6; // ebx
  int v7; // ecx
  int Internal; // eax
  unsigned int v9; // edx
  int v10; // eax
  void *v11; // r14
  unsigned int v12; // edx
  int StringCch; // eax
  HANDLE ProcessHeap; // rax
  _WORD *v16; // [rsp+28h] [rbp-49h] BYREF
  int v17; // [rsp+30h] [rbp-41h]
  int v18; // [rsp+34h] [rbp-3Dh]
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+37h]
  unsigned int v21; // [rsp+E8h] [rbp+77h] BYREF

  v20 = -2LL;
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  v4 = 0LL;
  v16 = 0LL;
  v18 = 0;
  v17 = 0;
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwExtraInfoLength = -1;
  UrlComponents.dwUrlPathLength = -1;
  UrlComponents.dwHostNameLength = -1;
  UrlComponents.dwSchemeLength = -1;
  if ( !WinHttpCrackUrl(a2, 0, 0, &UrlComponents) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = LastError;
    }
    else
    {
      v6 = -2147467259;
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v9 = 0;
LABEL_12:
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                 a2,
                 v9,
                 (_QWORD *)(a1 + 8));
    v6 = Internal;
    if ( Internal >= 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a2, &v21);
  v6 = Internal;
  if ( Internal >= 0 )
  {
    v9 = v21;
    goto LABEL_12;
  }
LABEL_13:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
LABEL_6:
    v7 = v6;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_38;
  }
  if ( UrlComponents.dwHostNameLength )
  {
    v10 = STRAPI_CreateN(
            (unsigned __int16 *)UrlComponents.lpszHostName,
            UrlComponents.dwHostNameLength,
            (unsigned __int16 **)(a1 + 16));
    v6 = v10;
    if ( v10 < 0 )
      goto LABEL_17;
  }
  if ( UrlComponents.dwUrlPathLength )
  {
    v10 = STRAPI_CreateN(
            (unsigned __int16 *)UrlComponents.lpszUrlPath,
            UrlComponents.dwUrlPathLength,
            (unsigned __int16 **)(a1 + 24));
    v6 = v10;
    if ( v10 < 0 )
      goto LABEL_17;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(&v16);
      v4 = v16;
    }
    else
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v6 = 0;
    }
    if ( v6 < 0 )
      goto LABEL_6;
  }
  if ( !UrlComponents.dwExtraInfoLength )
    goto LABEL_30;
  v10 = STRAPI_CreateN(
          (unsigned __int16 *)UrlComponents.lpszExtraInfo,
          UrlComponents.dwExtraInfoLength,
          (unsigned __int16 **)(a1 + 32));
  v6 = v10;
  if ( v10 < 0 )
  {
LABEL_17:
    v7 = v10;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(&v16);
    v4 = v16;
  }
  else
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v6 = 0;
  }
  if ( v6 < 0 )
    goto LABEL_6;
LABEL_30:
  if ( !v4 )
  {
    v11 = 0LL;
    v12 = 0;
    goto LABEL_34;
  }
  v11 = v4;
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v4, &v21);
  v6 = StringCch;
  if ( StringCch >= 0 )
  {
    v12 = v21;
LABEL_34:
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                  v11,
                  v12,
                  (_QWORD *)(a1 + 40));
    v6 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_36;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_6;
  *(_WORD *)a1 = UrlComponents.nPort;
  *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return (unsigned int)v6;
}
