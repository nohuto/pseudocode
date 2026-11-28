/*
 * XREFs of ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QAEJPAUITransferAdviseSink@@@Z @ 0x69C15945
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsoft@@YGJPAPAVCFilePlaceholderDownloadCallback@@$$QAPAVCFSTransfer@@@Z @ 0x69C118E1 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x69A2A0EE (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 */

void *__thiscall CFilePlaceholderDownloadCallback::RuntimeClassInitialize(_DWORD *this, struct IUnknown *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *LastErrorFailHr; // edi
  DWORD LastError; // esi
  wil::details *v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  HANDLE Event; // [esp+Ch] [ebp-10h]
  void (__stdcall *v12)(HANDLE, void *); // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF

  v3 = (void *)AgileGitPtr::Initialize(
                 (AgileGitPtr *)(this + 10),
                 (enum AgileReferenceOptions)this,
                 &_GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
                 a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    LastErrorFailHr = 0;
    Event = CreateEventExW(0, 0, 0, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      if ( this[8] )
      {
        v13 = this[8];
        v12 = wil::details::CloseHandle;
        LastError = GetLastError();
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
        SetLastError(LastError);
      }
      this[8] = Event;
    }
    else
    {
      LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v8);
    }
    if ( (int)LastErrorFailHr >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        LastErrorFailHr,
        (unsigned int)v8,
        v9,
        v10);
      return LastErrorFailHr;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v3,
      (unsigned int)v8,
      v9,
      v10);
    return v4;
  }
}
