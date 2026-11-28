/*
 * XREFs of ?GetBaseKnownFolderId@@YG?AU_GUID@@ABU1@@Z @ 0x69A5DA26
 * Callers:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z @ 0x69A5D9F6 (-GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z.c)
 */

struct _GUID *__userpurge GetBaseKnownFolderId@<eax>(
        GUID *a1@<ecx>,
        struct _GUID *__return_ptr retstr,
        const struct _GUID *a3)
{
  void *v4; // eax
  LPVOID v5; // esi
  int (__thiscall *v6)(_DWORD, LPVOID, GUID *, void **); // edi
  void *v7; // eax
  void *v8; // eax
  void *AsCLSID; // eax
  LPVOID v10; // edx
  const struct _GUID *v12; // [esp+0h] [ebp-54h]
  unsigned int v13; // [esp+0h] [ebp-54h]
  const struct _GUID *v14; // [esp+4h] [ebp-50h]
  const char *v15; // [esp+4h] [ebp-50h]
  int v16; // [esp+8h] [ebp-4Ch]
  GUID pguid; // [esp+10h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+34h] [ebp-20h] BYREF
  void *v20; // [esp+38h] [ebp-1Ch] BYREF
  void *v21[5]; // [esp+3Ch] [ebp-18h] BYREF
  int v22; // [esp+50h] [ebp-4h]

  pguid = *a1;
  ppv = 0;
  v22 = 0;
  v4 = (void *)CoCreateInstance(&CLSID_KnownFolderManager, 0, 1u, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( (int)v4 >= 0 )
  {
    if ( !IsEqualGUID(v12, v14) )
    {
      v20 = 0;
      LOBYTE(v22) = 1;
      v5 = ppv;
      v6 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      v7 = (void *)v6(v6, v5, a1, &v20);
      if ( (int)v7 >= 0 )
      {
        v21[0] = 0;
        LOBYTE(v22) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
        v8 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v20)(
                       **(_DWORD **)v20,
                       v20,
                       &_GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
                       v21);
        if ( (int)v8 >= 0 )
        {
          pvar.vt = 0;
          LOBYTE(v22) = 3;
          AsCLSID = (void *)(*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v21[0]
                                                                                                  + 12))(
                              *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                              v21[0],
                              L"BaseFolderId",
                              &pvar);
          if ( (int)AsCLSID < 0 || (AsCLSID = (void *)wil::PropVariant::GetAsCLSID(&pvar, &pguid), (int)AsCLSID < 0) )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
              AsCLSID,
              v13,
              v15,
              v16);
          PropVariantClear(&pvar);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
            v8,
            v13,
            v15,
            v16);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
          v7,
          v13,
          v15,
          v16);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v4,
      (unsigned int)v12,
      (const char *)v14,
      v16);
  }
  *retstr = pguid;
  v22 = -1;
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return retstr;
}
