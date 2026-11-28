/*
 * XREFs of ?_GetAppIdFromProgId@@YGJPBGPAPAG@Z @ 0x698FD244
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z @ 0x69C1A96B (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall _GetAppIdFromProgId(int a1, _DWORD *a2)
{
  void *v3; // eax
  int v4; // edi
  int v5; // esi
  void *v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-24h]
  unsigned int v9; // [esp+0h] [ebp-24h]
  void **v10; // [esp+4h] [ebp-20h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  void *v13[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  v13[0] = 0;
  v13[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
  v3 = (void *)AssocElemCreateForClass(
                 &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (const unsigned __int16 *)v13,
                 v8,
                 v10);
  v4 = (int)v3;
  v5 = -2147023741;
  if ( v3 != (void *)-2147023741 )
  {
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
        v3,
        v9,
        v11,
        v12);
      v5 = v4;
    }
    else
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD *))(*(_DWORD *)v13[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v13[0] + 12),
                     v13[0],
                     458757,
                     0,
                     a2);
      v5 = (int)v6;
      if ( (int)v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
          v6,
          v9,
          v11,
          v12);
      else
        v5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
  return v5;
}
