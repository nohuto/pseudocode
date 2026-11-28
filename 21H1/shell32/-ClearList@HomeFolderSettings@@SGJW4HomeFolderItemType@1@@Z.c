/*
 * XREFs of ?ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z @ 0x69D0FEC7
 * Callers:
 *     ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA (-Clear@HomeFolderSettings@@SGJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x69D0FB68 (--$As@UIAutomaticDestinationList2@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QBEJV-$.c)
 */

int __thiscall HomeFolderSettings::ClearList(void *this)
{
  void *Instance; // eax
  int v3; // esi
  const wchar_t *v4; // edx
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  void *v10; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  ppv[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_AutomaticDestinationList,
                       0,
                       3u,
                       &_GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
                       ppv);
  v3 = (int)Instance;
  if ( (int)Instance < 0 )
    goto LABEL_10;
  if ( this )
  {
    if ( this != (void *)1 )
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        (void *)0x80070057,
        v7,
        v8,
        v9);
      goto LABEL_16;
    }
    v4 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v4 = L"Microsoft.Windows.Explorer";
  }
  Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                       ppv[0],
                       v4,
                       0,
                       0);
  v3 = (int)Instance;
  if ( (int)Instance < 0
    || (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 52))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 52),
                             ppv[0],
                             0),
        v3 = (int)Instance,
        (int)Instance < 0) )
  {
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      Instance,
      v7,
      v8,
      v9);
    goto LABEL_16;
  }
  v10 = 0;
  LOBYTE(v12) = 1;
  if ( Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>((_DWORD ***)ppv, (int *)&v10) < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 64))(
                       *(_DWORD *)(*(_DWORD *)v10 + 64),
                       v10),
        v3 = (int)v5,
        (int)v5 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      v5,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
LABEL_16:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v3;
}
