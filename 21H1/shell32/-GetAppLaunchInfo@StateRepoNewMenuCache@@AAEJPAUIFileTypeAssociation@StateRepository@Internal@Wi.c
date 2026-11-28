/*
 * XREFs of ?GetAppLaunchInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAPAUHSTRING__@@1PAW4RuntimeBehavior@AppModel@@PAW4TrustLevel@8@@Z @ 0x699A3167
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69984E98 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall StateRepoNewMenuCache::GetAppLaunchInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        enum AppModel::RuntimeBehavior *a5,
        enum TrustLevel *a6)
{
  int (__thiscall *v6)(_DWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation *, void **); // esi
  void *v7; // eax
  int v8; // esi
  enum TrustLevel v9; // ebx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, void **); // edi
  void *v14; // eax
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, HSTRING *); // edi
  void *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-4Ch]
  const char *v20; // [esp+4h] [ebp-48h]
  int v21; // [esp+8h] [ebp-44h]
  void *v22; // [esp+24h] [ebp-28h] BYREF
  HSTRING string; // [esp+28h] [ebp-24h] BYREF
  void *v24; // [esp+2Ch] [ebp-20h] BYREF
  void *v25; // [esp+30h] [ebp-1Ch] BYREF
  char v26; // [esp+37h] [ebp-15h] BYREF
  char v27; // [esp+38h] [ebp-14h] BYREF
  char v28; // [esp+39h] [ebp-13h] BYREF
  char v29; // [esp+3Ah] [ebp-12h] BYREF
  unsigned int v30[3]; // [esp+3Bh] [ebp-11h] BYREF
  int v31; // [esp+48h] [ebp-4h]

  *a3 = 0;
  *a4 = 0;
  v24 = 0;
  v31 = 0;
  v6 = *(int (__thiscall **)(_DWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation *, void **))(*(_DWORD *)a2 + 72);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
  v7 = (void *)v6(v6, a2, &v24);
  v8 = (int)v7;
  if ( (int)v7 >= 0 )
  {
    v22 = 0;
    v9 = PartialTrust;
    LOBYTE(v31) = 1;
    v10 = v24;
    v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v24 + 48);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
    v8 = v11(v11, v10, &v22);
    if ( v8 < 0
      || (v8 = (*(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v22 + 140))(
                 *(_DWORD *)(*(_DWORD *)v22 + 140),
                 v22,
                 a3),
          v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (void *)v8,
        v19,
        v20,
        v21);
LABEL_30:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
      goto LABEL_31;
    }
    v25 = 0;
    LOBYTE(v31) = 2;
    v12 = v24;
    v13 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v24 + 80);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
    v14 = (void *)v13(v13, v12, &v25);
    v8 = (int)v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v14,
        v19,
        v20,
        v21);
LABEL_29:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      goto LABEL_30;
    }
    string = 0;
    LOBYTE(v31) = 3;
    v15 = v24;
    v16 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v24 + 96);
    WindowsDeleteString(0);
    string = 0;
    v8 = v16(v16, v15, &string);
    if ( v8 < 0 )
      goto LABEL_27;
    if ( string )
      goto LABEL_26;
    v17 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v25 + 140))(
                    *(_DWORD *)(*(_DWORD *)v25 + 140),
                    v25,
                    a4);
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v17,
        v19,
        v20,
        v21);
      JUMPOUT(0x699A3466);
    }
    v29 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v25 + 92))(
           *(_DWORD *)(*(_DWORD *)v25 + 92),
           v25,
           &v29);
    if ( v8 < 0 )
      goto LABEL_27;
    v28 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v25 + 96))(
           *(_DWORD *)(*(_DWORD *)v25 + 96),
           v25,
           &v28);
    if ( v8 < 0 )
      goto LABEL_27;
    LOBYTE(v30[0]) = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v25 + 112))(
           *(_DWORD *)(*(_DWORD *)v25 + 112),
           v25,
           v30);
    if ( v8 < 0 )
      goto LABEL_27;
    if ( LOBYTE(v30[0]) )
    {
      *(_DWORD *)a5 = 0;
    }
    else if ( v29 )
    {
      *(_DWORD *)a5 = 1;
    }
    else
    {
      if ( !v28 )
        goto LABEL_26;
      *(_DWORD *)a5 = 2;
    }
    v26 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v25 + 80))(
           *(_DWORD *)(*(_DWORD *)v25 + 80),
           v25,
           &v26);
    if ( v8 < 0 )
      goto LABEL_27;
    v27 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v25 + 108))(
           *(_DWORD *)(*(_DWORD *)v25 + 108),
           v25,
           &v27);
    if ( v8 < 0 )
      goto LABEL_27;
    if ( v27 )
    {
      v9 = BaseTrust;
LABEL_25:
      v8 = 0;
      *a6 = v9;
LABEL_28:
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_29;
    }
    if ( v26 )
      goto LABEL_25;
LABEL_26:
    v8 = -2146958844;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (void *)v8,
      v19,
      v20,
      v21);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    v7,
    v19,
    v20,
    v21);
LABEL_31:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
  return v8;
}
