/*
 * XREFs of ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z @ 0x18024BDC8
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180248DB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e08f52aeeb4c37620d75a134d275e0c___ @ 0x18024AD38 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e08f52aeeb4c37620d75a134d275e0c___.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload(
        StateRepositoryFileTypeAssocReader *this,
        bool *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  int v11; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  char *v14; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  LODWORD(v14) = 0;
  lpString2 = 0LL;
  v13[0] = &v14;
  v13[2] = &lpString2;
  *a2 = 0;
  v13[1] = this;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_3e08f52aeeb4c37620d75a134d275e0c___(
         v5,
         v4,
         CurrentThreadId,
         (__int64)v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 219LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)v8);
    v10 = (WCHAR *)lpString2;
    goto LABEL_9;
  }
  v7 = (unsigned int)v14;
  if ( (int)v14 < 0 )
  {
    v8 = (unsigned int)v14;
    v9 = 220LL;
    goto LABEL_5;
  }
  v10 = (WCHAR *)lpString2;
  if ( lpString2 )
  {
    v11 = CompareStringOrdinal(L"placeholderFile", -1, lpString2, -1, 1);
    v10 = (WCHAR *)lpString2;
    *a2 = v11 == 2;
  }
  v7 = 0;
LABEL_9:
  if ( v10 )
    CoTaskMemFree(v10);
  return v7;
}
