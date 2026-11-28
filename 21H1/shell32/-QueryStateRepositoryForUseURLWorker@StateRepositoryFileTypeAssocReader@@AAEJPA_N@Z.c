/*
 * XREFs of ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A72245
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29a18a3aebd5d79977c1158a6ab5e04c___::Run @ 0x69989950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29a18a3aebd5d79977c1158a6ab5e04c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z @ 0x69A71987 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(
        StateRepositoryFileTypeAssocReader *this,
        bool *a2)
{
  void *FileTypeAssoc; // eax
  void *v4; // esi
  HSTRING v5; // esi
  HSTRING v6; // esi
  struct IInspectable *v8; // [esp+0h] [ebp-5Ch]
  unsigned int v9; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-58h]
  const char *v11; // [esp+4h] [ebp-58h]
  HSTRING *v12; // [esp+8h] [ebp-54h]
  int v13; // [esp+8h] [ebp-54h]
  HSTRING_HEADER v14; // [esp+10h] [ebp-4Ch] BYREF
  HSTRING v15; // [esp+24h] [ebp-38h]
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-34h] BYREF
  HSTRING string1; // [esp+3Ch] [ebp-20h]
  INT32 result; // [esp+40h] [ebp-1Ch] BYREF
  struct IInspectable *v19; // [esp+44h] [ebp-18h] BYREF
  HSTRING string2[4]; // [esp+48h] [ebp-14h] BYREF
  int v21; // [esp+58h] [ebp-4h]

  v19 = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v19);
  v4 = FileTypeAssoc;
  if ( (int)FileTypeAssoc >= 0 )
  {
    if ( !v19 )
    {
LABEL_12:
      v4 = 0;
      goto LABEL_13;
    }
    string2[0] = 0;
    LOBYTE(v21) = 1;
    WindowsDeleteString(0);
    string2[0] = 0;
    if ( StateRepoHelpers::LookupStringInPropertySet(L"@UseUrl", v19, (StateRepoHelpers *)string2, v8, v10, v12) >= 0 )
    {
      v5 = string2[0];
      string1 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"true", 5u, 4u);
      v4 = (void *)WindowsCompareStringOrdinal(string1, v5, &result);
      if ( (int)v4 >= 0 )
      {
        if ( !result )
        {
          *a2 = 1;
          goto LABEL_11;
        }
        v6 = string2[0];
        v15 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"1", 2u, 1u);
        v4 = (void *)WindowsCompareStringOrdinal(v15, v6, &result);
        if ( (int)v4 >= 0 )
        {
          *a2 = result == 0;
          goto LABEL_11;
        }
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        v4,
        v9,
        v11,
        v13);
      WindowsDeleteString(string2[0]);
      goto LABEL_13;
    }
LABEL_11:
    WindowsDeleteString(string2[0]);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    FileTypeAssoc,
    (unsigned int)v8,
    (const char *)v10,
    (int)v12);
LABEL_13:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  return v4;
}
