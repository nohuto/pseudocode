/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UAGJPAI@Z @ 0x69BCFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x69BCF3BF (--$WaitForCompletion@PAU-$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInterna.c)
 *     ??$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x69BCF4C5 (--$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Founda.c)
 *     ?IsEnlightenmenOverrideOn@@YG_NXZ @ 0x69BD0412 (-IsEnlightenmenOverrideOn@@YG_NXZ.c)
 */

void *__stdcall CApplicationUsage::get_LaunchCount(CApplicationUsage *this, unsigned int *a2)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, int, void **); // edi
  void *v7; // eax
  void *v8; // edi
  int v9; // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  void *v12; // eax
  int v13; // ecx
  void *v14; // eax
  int v15; // esi
  void *v16; // eax
  void *v17; // esi
  int (__thiscall *v18)(_DWORD, void *, _DWORD, unsigned int *); // edi
  void *v19; // eax
  void *v20; // esi
  int (__thiscall *v21)(_DWORD, void *, unsigned int, void **); // edi
  void *v22; // eax
  void *v23; // esi
  int (__thiscall *v24)(_DWORD, void *, void **); // edi
  void *v25; // eax
  void *v27; // eax
  unsigned int v28; // [esp+0h] [ebp-70h]
  const char *v29; // [esp+4h] [ebp-6Ch]
  int v30; // [esp+8h] [ebp-68h]
  HSTRING_HEADER v31; // [esp+10h] [ebp-60h] BYREF
  int v32; // [esp+24h] [ebp-4Ch]
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-48h] BYREF
  int v34; // [esp+3Ch] [ebp-34h]
  void *v35; // [esp+40h] [ebp-30h] BYREF
  void *v36; // [esp+44h] [ebp-2Ch] BYREF
  void *v37; // [esp+48h] [ebp-28h] BYREF
  void *v38; // [esp+4Ch] [ebp-24h] BYREF
  unsigned int v39; // [esp+50h] [ebp-20h] BYREF
  void *v40; // [esp+54h] [ebp-1Ch] BYREF
  void *v41; // [esp+58h] [ebp-18h] BYREF
  void *v42[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v43; // [esp+6Ch] [ebp-4h]

  v42[0] = this;
  *a2 = 0;
  if ( IsEnlightenmenOverrideOn() )
    return 0;
  v35 = 0;
  v43 = 0;
  v34 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v2 = v34;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_3747c20e_e7a2_4eb1_afec_7d4383bb2cb2, &v35);
  v4 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v36 = 0;
    LOBYTE(v43) = 1;
    v5 = v35;
    v6 = *(int (__thiscall **)(_DWORD, void *, int, int, void **))(*(_DWORD *)v35 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
    v7 = (void *)v6(v6, v5, 17, 1, &v36);
    v4 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v7,
        v28,
        v29,
        v30);
LABEL_34:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
      goto LABEL_35;
    }
    v41 = 0;
    LOBYTE(v43) = 2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
    v8 = v36;
    v4 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(
           v36,
           v9,
           v9);
    if ( (int)v4 < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 32))(
                         *(_DWORD *)(*(_DWORD *)v8 + 32),
                         v8,
                         &v41),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v4,
        v28,
        v29,
        v30);
LABEL_33:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
      goto LABEL_34;
    }
    v37 = 0;
    LOBYTE(v43) = 3;
    v10 = v41;
    v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v41 + 44);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
    v12 = (void *)v11(v11, v10, &v37);
    v4 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v12,
        v28,
        v29,
        v30);
LABEL_32:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
      goto LABEL_33;
    }
    v14 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v37, v13, v13);
    v4 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v14,
        v28,
        v29,
        v30);
      goto LABEL_32;
    }
    v38 = 0;
    LOBYTE(v43) = 4;
    v32 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v31,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v15 = v32;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
    v16 = (void *)RoGetActivationFactory(v15, &_GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v38);
    v4 = v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v16,
        v28,
        v29,
        v30);
LABEL_31:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
      goto LABEL_32;
    }
    v39 = 0;
    LOBYTE(v43) = 5;
    v17 = v38;
    v18 = *(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int *))(*(_DWORD *)v38 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
    v19 = (void *)v18(v18, v17, *((_DWORD *)v42[0] + 8), &v39);
    v4 = v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v19,
        v28,
        v29,
        v30);
LABEL_30:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
      goto LABEL_31;
    }
    v40 = 0;
    LOBYTE(v43) = 6;
    v20 = v41;
    v21 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v41 + 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
    v22 = (void *)v21(v21, v20, v39, &v40);
    v4 = v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v22,
        v28,
        v29,
        v30);
LABEL_29:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
      goto LABEL_30;
    }
    v23 = v40;
    if ( v40 )
    {
      v42[0] = 0;
      LOBYTE(v43) = 7;
      v24 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v40 + 40);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v42);
      v25 = (void *)v24(v24, v23, v42);
      if ( (int)v25 >= 0 )
      {
        if ( v42[0] )
        {
          v27 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v42[0] + 28))(
                          *(_DWORD *)(*(_DWORD *)v42[0] + 28),
                          v42[0],
                          a2);
          v4 = v27;
          if ( (int)v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
              v27,
              v28,
              v29,
              v30);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v42);
            goto LABEL_29;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
          v25,
          v28,
          v29,
          v30);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v42);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
    ActivationFactory,
    v28,
    v29,
    v30);
LABEL_35:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
  return v4;
}
