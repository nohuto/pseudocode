/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69AD738E (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69C231E2 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z @ 0x69A5D9F6 (-GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AAEJXZ @ 0x69AD7302 (-EnsureManager@CKnownFoldersFilter@@AAEJXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QAE_NPAUIKnownFolder@@@Z @ 0x69AD7346 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QAE_NPAUIKnownFolder@@@Z.c)
 */

void *__thiscall CKnownFoldersFilter::ShouldShowKnownFolder(LPVOID *this, struct IKnownFolder *a2, bool *a3)
{
  void *v3; // eax
  void *v4; // esi
  HRESULT (__stdcall *QueryInterface)(IKnownFolder *, const IID *const, void **); // esi
  void *v6; // eax
  const unsigned __int16 *bstrVal; // eax
  const unsigned __int16 *v8; // ecx
  int v9; // ecx
  int v10; // eax
  void *AsCLSID; // eax
  LPVOID v12; // esi
  int (__thiscall *v13)(_DWORD, LPVOID, GUID *, struct IKnownFolder **); // edi
  void *v14; // eax
  CKnownFoldersFilter *v15; // ecx
  unsigned int v17; // [esp+0h] [ebp-60h]
  const char *v18; // [esp+4h] [ebp-5Ch]
  int v19; // [esp+8h] [ebp-58h]
  GUID pguid; // [esp+18h] [ebp-48h] BYREF
  PROPVARIANT v22; // [esp+28h] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+38h] [ebp-28h] BYREF
  void *v24; // [esp+48h] [ebp-18h] BYREF
  struct IKnownFolder *v25[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v26; // [esp+5Ch] [ebp-4h]

  *a3 = 1;
  v3 = CKnownFoldersFilter::EnsureManager(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v24 = 0;
    v26 = 0;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    v6 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IKnownFolder *, const IID *const, void **), struct IKnownFolder *, GUID *, void **))QueryInterface)(
                   QueryInterface,
                   a2,
                   &_GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
                   &v24);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
        v6,
        v17,
        v18,
        v19);
LABEL_31:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      return v4;
    }
    v22.vt = 0;
    LOBYTE(v26) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v24 + 12))(
           *(_DWORD *)(*(_DWORD *)v24 + 12),
           v24,
           L"ThisPCPolicy",
           &v22) < 0 )
      goto LABEL_29;
    bstrVal = v22.bstrVal;
    if ( v22.vt != 31 && v22.vt != 8 || (v8 = v22.bstrVal) == 0 )
      v8 = &pszSubIdList;
    v9 = wcscmp(v8, L"Hide");
    if ( v9 )
      v9 = v9 < 0 ? -1 : 1;
    if ( !v9 )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(0, a2);
LABEL_29:
      v4 = 0;
      goto LABEL_30;
    }
    if ( v22.vt != 31 && v22.vt != 8 || !v22.lVal )
      bstrVal = &pszSubIdList;
    v10 = wcscmp(bstrVal, L"Show");
    if ( v10 )
      v10 = v10 < 0 ? -1 : 1;
    if ( v10 )
      goto LABEL_29;
    pvar.vt = 0;
    LOBYTE(v26) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v24 + 12))(
           *(_DWORD *)(*(_DWORD *)v24 + 12),
           v24,
           L"BaseFolderId",
           &pvar) >= 0 )
    {
      AsCLSID = (void *)wil::PropVariant::GetAsCLSID(&pvar, &pguid);
      v4 = AsCLSID;
      if ( (int)AsCLSID < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          AsCLSID,
          v17,
          v18,
          v19);
LABEL_26:
        PropVariantClear(&pvar);
LABEL_30:
        PropVariantClear(&v22);
        goto LABEL_31;
      }
      v25[0] = 0;
      LOBYTE(v26) = 3;
      v12 = *this;
      v13 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, struct IKnownFolder **))(*(_DWORD *)*this + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
      v14 = (void *)v13(v13, v12, &pguid, v25);
      v4 = v14;
      if ( (int)v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          v14,
          v17,
          v18,
          v19);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
        goto LABEL_26;
      }
      *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v15, v25[0]);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
    }
    PropVariantClear(&pvar);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
    v3,
    v17,
    v18,
    v19);
  return v4;
}
