/*
 * XREFs of ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QAEJPA_N@Z @ 0x69A724D4
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d090562c11e5c2cf81b5ebc45a5037e6___ @ 0x699898C9 (Windows--Internal--ComTaskPool--QueueTask__lambda_d090562c11e5c2cf81b5ebc45a5037e6___.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload(
        StateRepositoryFileTypeAssocReader *this,
        bool *a2)
{
  DWORD CurrentThreadId; // eax
  void *v3; // esi
  LPCWCH v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8[3]; // [esp+8h] [ebp-20h] BYREF
  void (__stdcall *v9)(LPVOID); // [esp+14h] [ebp-14h] BYREF
  LPCWCH v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-Ch] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-8h] BYREF

  v11 = 0;
  lpString2 = 0;
  v8[0] = (int)&v11;
  v8[1] = (int)this;
  v8[2] = (int)&lpString2;
  *a2 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_d090562c11e5c2cf81b5ebc45a5037e6___(
                 CurrentThreadId,
                 v8);
  if ( (int)v3 >= 0 && (v3 = (void *)v11, v11 >= 0) )
  {
    v4 = lpString2;
    if ( lpString2 )
    {
      *a2 = CompareStringOrdinal(L"placeholderFile", -1, lpString2, -1, 1) == 2;
      v4 = lpString2;
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v3,
      v6,
      v7,
      v8[0]);
    v4 = lpString2;
  }
  if ( v4 )
  {
    v9 = CoTaskMemFree;
    v10 = v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v3;
}
