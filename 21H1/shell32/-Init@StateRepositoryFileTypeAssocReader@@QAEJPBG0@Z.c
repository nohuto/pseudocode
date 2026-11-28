/*
 * XREFs of ?Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z @ 0x69A71E3D
 * Callers:
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::Init(
        HSTRING *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF

  v10 = (int)a2;
  v11 = (int)a3;
  v4 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this, (const WCHAR **)&v10, (int)a3);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 1, (const WCHAR **)&v11, v11);
    v5 = v4;
    if ( (int)v4 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
