/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69AD738E
 * Callers:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AAEJXZ @ 0x69AD7302 (-EnsureManager@CKnownFoldersFilter@@AAEJXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z.c)
 */

void *__thiscall CKnownFoldersFilter::ShouldShowKnownFolder(LPVOID *this, const struct _GUID *a2, bool *a3)
{
  void *v4; // eax
  void *v5; // esi
  LPVOID v7; // esi
  int (__thiscall *v8)(_DWORD, LPVOID, const struct _GUID *, struct IKnownFolder **); // edi
  void *ShouldShowKnownFolder; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  unsigned int v11; // [esp+0h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  struct IKnownFolder *v15[5]; // [esp+1Ch] [ebp-14h] BYREF

  *a3 = 1;
  v4 = CKnownFoldersFilter::EnsureManager(this);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
      v4,
      (unsigned int)v10,
      v12,
      v14);
    return v5;
  }
  if ( !IsEqualGUID(v10, (const struct _GUID *)v12) )
  {
    v15[0] = 0;
    v15[4] = 0;
    v7 = *this;
    v8 = *(int (__thiscall **)(_DWORD, LPVOID, const struct _GUID *, struct IKnownFolder **))(*(_DWORD *)*this + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    ShouldShowKnownFolder = (void *)v8(v8, v7, a2, v15);
    v5 = ShouldShowKnownFolder;
    if ( (int)ShouldShowKnownFolder < 0
      || (ShouldShowKnownFolder = (void *)CKnownFoldersFilter::ShouldShowKnownFolder(
                                            (CKnownFoldersFilter *)this,
                                            v15[0],
                                            a3),
          v5 = ShouldShowKnownFolder,
          (int)ShouldShowKnownFolder < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
        ShouldShowKnownFolder,
        v11,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      return v5;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  }
  return 0;
}
