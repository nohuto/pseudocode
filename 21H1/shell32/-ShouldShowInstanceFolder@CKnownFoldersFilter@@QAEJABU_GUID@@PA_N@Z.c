/*
 * XREFs of ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69C231E2
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69C23100 (-ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AAEJXZ @ 0x69AD7302 (-EnsureManager@CKnownFoldersFilter@@AAEJXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z.c)
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QAE?AU_GUID@@ABU2@@Z @ 0x69C22E47 (-GetKnownFolderTarget@CKnownFoldersFilter@@QAE-AU_GUID@@ABU2@@Z.c)
 */

void *__thiscall CKnownFoldersFilter::ShouldShowInstanceFolder(LPVOID *this, struct _GUID *a2, bool *a3)
{
  void *v4; // eax
  void *v5; // esi
  LPVOID v7; // esi
  int (__thiscall *v8)(_DWORD, LPVOID, struct _GUID *, struct IKnownFolder **); // edi
  void *v9; // eax
  size_t v10; // [esp-4h] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  struct _GUID Buf1; // [esp+14h] [ebp-24h] BYREF
  struct IKnownFolder *v15[5]; // [esp+24h] [ebp-14h] BYREF

  *a3 = 1;
  v4 = CKnownFoldersFilter::EnsureManager(this);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
      v4,
      HIDWORD(v10),
      v12,
      v13);
    return v5;
  }
  CKnownFoldersFilter::GetKnownFolderTarget((va_list)a2, &Buf1, a2);
  LODWORD(v10) = 16;
  if ( memcmp(&Buf1, &GUID_NULL, v10) )
  {
    v15[0] = 0;
    v15[4] = 0;
    v7 = *this;
    v8 = *(int (__thiscall **)(_DWORD, LPVOID, struct _GUID *, struct IKnownFolder **))(*(_DWORD *)*this + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    v9 = (void *)v8(v8, v7, &Buf1, v15);
    v5 = v9;
    if ( (int)v9 < 0 || (v9 = CKnownFoldersFilter::ShouldShowKnownFolder(this, v15[0], a3), v5 = v9, (int)v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
        v9,
        v11,
        v12,
        v13);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      return v5;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  }
  return 0;
}
