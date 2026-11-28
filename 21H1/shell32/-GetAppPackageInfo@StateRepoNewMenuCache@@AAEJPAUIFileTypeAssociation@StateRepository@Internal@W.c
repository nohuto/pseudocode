/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAPAUHSTRING__@@1@Z @ 0x69C71A91
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

void *__thiscall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int (__thiscall *v4)(_DWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation *, void **); // esi
  void *v5; // eax
  void *v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, void **); // edi
  void *v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  int v12; // esi
  void *ActivationFactory; // eax
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, void *, void **); // edi
  unsigned int v17; // [esp+0h] [ebp-54h]
  const char *v18; // [esp+4h] [ebp-50h]
  int v19; // [esp+8h] [ebp-4Ch]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-44h] BYREF
  int v21; // [esp+24h] [ebp-30h]
  unsigned int v22; // [esp+28h] [ebp-2Ch]
  void *v23; // [esp+2Ch] [ebp-28h] BYREF
  void *v24; // [esp+30h] [ebp-24h] BYREF
  void *v25; // [esp+34h] [ebp-20h] BYREF
  void *v26; // [esp+38h] [ebp-1Ch] BYREF
  void *v27[5]; // [esp+3Ch] [ebp-18h] BYREF
  int v28; // [esp+50h] [ebp-4h]

  v22 = (unsigned int)a4;
  *a3 = 0;
  *a4 = 0;
  v23 = 0;
  v28 = 0;
  v4 = *(int (__thiscall **)(_DWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation *, void **))(*(_DWORD *)a2 + 72);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  v5 = (void *)v4(v4, a2, &v23);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v24 = 0;
    LOBYTE(v28) = 1;
    v7 = v23;
    v8 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v23 + 48);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    v9 = (void *)v8(v8, v7, &v24);
    v6 = v9;
    if ( (int)v9 >= 0 )
    {
      v27[0] = 0;
      LOBYTE(v28) = 2;
      v10 = v24;
      v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v24 + 48);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
      v6 = (void *)v11(v11, v10, v27);
      if ( (int)v6 >= 0
        && (v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v27[0] + 88))(
                           *(_DWORD *)(*(_DWORD *)v27[0] + 88),
                           v27[0],
                           a3),
            (int)v6 >= 0) )
      {
        v25 = 0;
        LOBYTE(v28) = 3;
        v21 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.StateRepository.PackageLocation",
          0x31u,
          0x30u);
        v12 = v21;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
        ActivationFactory = (void *)RoGetActivationFactory(v12, &_GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v25);
        v6 = ActivationFactory;
        if ( (int)ActivationFactory >= 0 )
        {
          v26 = 0;
          LOBYTE(v28) = 4;
          v14 = v25;
          v15 = *(int (__thiscall **)(_DWORD, void *, void *, void **))(*(_DWORD *)v25 + 48);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
          v6 = (void *)v15(v15, v14, v27[0], &v26);
          if ( (int)v6 >= 0
            && (v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v26 + 64))(
                               *(_DWORD *)(*(_DWORD *)v26 + 64),
                               v26,
                               v22),
                (int)v6 >= 0) )
          {
            v6 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
              v6,
              v17,
              v18,
              v19);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            ActivationFactory,
            v17,
            v18,
            v19);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          v6,
          v17,
          v18,
          v19);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v9,
        v17,
        v18,
        v19);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v5,
      v17,
      v18,
      v19);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  return v6;
}
