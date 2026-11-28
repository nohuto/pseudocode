/*
 * XREFs of ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A721C9
 * Callers:
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QAEJPAGK@Z @ 0x69A71D57 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QAEJPAGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_29a18a3aebd5d79977c1158a6ab5e04c___ @ 0x69989873 (Windows--Internal--ComTaskPool--QueueTask__lambda_29a18a3aebd5d79977c1158a6ab5e04c___.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
        StateRepositoryFileTypeAssocReader *this,
        bool *a2)
{
  DWORD CurrentThreadId; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-18h] BYREF
  StateRepositoryFileTypeAssocReader *v8; // [esp+8h] [ebp-14h]
  bool **v9; // [esp+Ch] [ebp-10h]
  bool *v10; // [esp+10h] [ebp-Ch] BYREF
  void *v11; // [esp+14h] [ebp-8h] BYREF

  v10 = a2;
  v8 = this;
  *a2 = 0;
  v11 = 0;
  v7 = (const char *)&v11;
  v9 = &v10;
  CurrentThreadId = GetCurrentThreadId();
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_29a18a3aebd5d79977c1158a6ab5e04c___(
                 CurrentThreadId,
                 &v7);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v3,
      v6,
      v7,
      (int)v8);
    return v4;
  }
  v4 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v11,
      v6,
      v7,
      (int)v8);
    return v4;
  }
  return 0;
}
