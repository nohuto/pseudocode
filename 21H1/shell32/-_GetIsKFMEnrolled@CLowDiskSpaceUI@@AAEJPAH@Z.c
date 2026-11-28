/*
 * XREFs of ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AAEJPAH@Z @ 0x6998F7BC
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x6998AF38 (--$WaitForCompletion@PAU-$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Inter.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

void *__thiscall CLowDiskSpaceUI::_GetIsKFMEnrolled(CLowDiskSpaceUI *this, int *a2)
{
  void *ActivationFactory; // eax
  void *v3; // esi
  int v4; // ecx
  void *v5; // eax
  int v6; // ecx
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-4Ch]
  const char *v10; // [esp+4h] [ebp-48h]
  int v11; // [esp+8h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-3Ch] BYREF
  int v13; // [esp+24h] [ebp-28h]
  unsigned int v14; // [esp+28h] [ebp-24h] BYREF
  void *v15; // [esp+2Ch] [ebp-20h] BYREF
  void *v16; // [esp+30h] [ebp-1Ch] BYREF
  void *v17[5]; // [esp+34h] [ebp-18h] BYREF
  int v18; // [esp+48h] [ebp-4h]

  *a2 = 0;
  v18 = 0;
  v15 = 0;
  v13 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.System.UserProfile.UserProfileEngagementManager",
    0x41u,
    0x40u);
  ActivationFactory = (void *)RoGetActivationFactory(v13, &_GUID_7ebbc22b_741b_538a_9067_1176aaec0b09, &v15);
  v3 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v16 = 0;
    LOBYTE(v18) = 1;
    v4 = *(_DWORD *)v15;
    v16 = 0;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, void **))(v4 + 28))(*(_DWORD *)(v4 + 28), v15, &v16);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v17[0] = 0;
      LOBYTE(v18) = 2;
      v6 = *(_DWORD *)v16;
      v17[0] = 0;
      v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, void **))(v6 + 28))(*(_DWORD *)(v6 + 28), v16, 2, v17);
      if ( (int)v3 >= 0
        && (v3 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::System::UserProfile::UserProfileEngagementStatus> *>(
                   v17[0],
                   v7,
                   v7),
            (int)v3 >= 0)
        && (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17[0] + 32))(
                           *(_DWORD *)(*(_DWORD *)v17[0] + 32),
                           v17[0],
                           &v14),
            (int)v3 >= 0) )
      {
        v3 = 0;
        *a2 = v14 == 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", v3, v9, v10, v11);
      }
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", v5, v9, v10, v11);
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      ActivationFactory,
      v9,
      v10,
      v11);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v15);
  return v3;
}
