/*
 * XREFs of ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z @ 0x69A720E7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___::Run @ 0x69989970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z @ 0x69A71987 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(
        StateRepositoryFileTypeAssocReader *this,
        unsigned __int16 **a2)
{
  void *FileTypeAssoc; // eax
  void *v4; // esi
  const unsigned __int16 *StringRawBuffer; // edx
  unsigned int v6; // kr00_4
  void *v7; // eax
  struct IInspectable *v9; // [esp+0h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-24h]
  HSTRING *v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+8h] [ebp-20h]
  struct IInspectable *v15; // [esp+10h] [ebp-18h] BYREF
  HSTRING string[4]; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+24h] [ebp-4h]

  v15 = 0;
  *a2 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v15);
  v4 = FileTypeAssoc;
  if ( (int)FileTypeAssoc >= 0 )
  {
    if ( v15 )
    {
      string[0] = 0;
      LOBYTE(v17) = 1;
      WindowsDeleteString(0);
      string[0] = 0;
      if ( StateRepoHelpers::LookupStringInPropertySet(L"@Launch", v15, (StateRepoHelpers *)string, v9, v11, v13) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
        v6 = wcslen(StringRawBuffer);
        v7 = (void *)_AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v6, v6, (char **)a2);
        v4 = v7;
        if ( (int)v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            v7,
            v10,
            v12,
            v14);
          WindowsDeleteString(string[0]);
          goto LABEL_9;
        }
      }
      WindowsDeleteString(string[0]);
    }
    v4 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    FileTypeAssoc,
    (unsigned int)v9,
    (const char *)v11,
    (int)v13);
LABEL_9:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  return v4;
}
