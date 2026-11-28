/*
 * XREFs of ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x18024B760
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run @ 0x18024BB20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18005AB68 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18024B110 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(HSTRING *this, char **a2)
{
  int FileTypeAssoc; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // r9
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v15);
  v5 = FileTypeAssoc;
  if ( FileTypeAssoc >= 0 )
  {
    if ( v15 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)v15,
                  (struct IInspectable *)&stru_180651258,
                  (struct IInspectable *)&string,
                  v6) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v10 = -1LL;
        do
          ++v10;
        while ( StringRawBuffer[v10] );
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v13, a2);
        v5 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB7,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            (const char *)(unsigned int)v11);
          WindowsDeleteString(string);
          goto LABEL_11;
        }
      }
      WindowsDeleteString(string);
    }
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)FileTypeAssoc);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v5;
}
