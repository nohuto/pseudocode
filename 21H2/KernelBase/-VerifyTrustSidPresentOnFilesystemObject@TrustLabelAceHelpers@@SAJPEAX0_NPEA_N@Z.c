/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180005E90
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180005DDC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180005F90 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CB4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
        HANDLE handle,
        PSID Sid1,
        char a3,
        bool *a4)
{
  DWORD SecurityInfo; // eax
  char *AceByType; // rax
  char *v9; // rbx
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+20h] [rbp-38h]
  PACL Acl; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG Index; // [rsp+70h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+78h] [rbp+20h] BYREF

  LOBYTE(Index) = a3;
  Acl = 0LL;
  hMem = 0LL;
  *a4 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( SecurityInfo )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x24,
            (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
            (const char *)SecurityInfo,
            v12);
  }
  else
  {
    Index = 0;
    do
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v9 = AceByType;
      if ( AceByType && (AceByType[1] & 8) == 0 )
        break;
      ++Index;
    }
    while ( AceByType );
    if ( AceByType && RtlEqualSid(Sid1, AceByType + 8) )
      *a4 = (*((_DWORD *)v9 + 1) & 0x20) != 0;
    v10 = 0;
  }
  if ( hMem )
    LocalFree(hMem);
  return v10;
}
