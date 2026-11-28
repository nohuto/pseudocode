/*
 * XREFs of ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z @ 0x69C16201
 * Callers:
 *     ?OnProgress@CFilePlaceholderDownloadCallback@@UAGJ_K0@Z @ 0x69C14D30 (-OnProgress@CFilePlaceholderDownloadCallback@@UAGJ_K0@Z.c)
 *     ?ShouldContinue@CFilePlaceholderDownloadCallback@@UAGJXZ @ 0x69C15CD0 (-ShouldContinue@CFilePlaceholderDownloadCallback@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z @ 0x69A29384 (-CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall CFilePlaceholderDownloadCallback::UpdateProgress(
        CFilePlaceholderDownloadCallback *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  void *v10[5]; // [esp+10h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  v4 = (void *)AgileGitPtr::CopyLocal(
                 (CFilePlaceholderDownloadCallback *)((char *)this + 40),
                 &_GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
                 v10);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v10[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 12),
           v10[0],
           a2,
           HIDWORD(a2),
           a3,
           HIDWORD(a3),
           0,
           0,
           0,
           0) < 0 )
      *((_BYTE *)this + 28) = 1;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return v5;
}
