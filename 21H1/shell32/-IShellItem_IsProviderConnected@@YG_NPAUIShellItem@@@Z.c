/*
 * XREFs of ?IShellItem_IsProviderConnected@@YG_NPAUIShellItem@@@Z @ 0x69A99862
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall IShellItem_IsProviderConnected(void *this)
{
  bool v2; // bl
  int (__thiscall *v3)(_DWORD, void *, int, _DWORD *); // esi
  _DWORD *v4; // eax
  int SyncRootInfoByPath; // eax
  size_t v7; // [esp-4h] [ebp-458h]
  void (__stdcall *v8)(LPVOID); // [esp+10h] [ebp-444h] BYREF
  int v9; // [esp+14h] [ebp-440h] BYREF
  _DWORD v10[3]; // [esp+18h] [ebp-43Ch] BYREF
  __int16 v11; // [esp+24h] [ebp-430h]
  _BYTE v12[10]; // [esp+26h] [ebp-42Eh] BYREF
  int v13; // [esp+30h] [ebp-424h]
  _DWORD v14[4]; // [esp+440h] [ebp-14h] BYREF
  int v15; // [esp+450h] [ebp-4h]

  v14[0] = 0;
  v2 = 1;
  v15 = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)this + 20);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v14);
  if ( v3(v3, this, -2147123200, v4) >= 0 )
  {
    LODWORD(v7) = 1043;
    v11 = 0;
    memset(v10, 0, sizeof(v10));
    memset(v12, 0, v7);
    v9 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(v14[0], 1, v10, 1064, &v9);
    if ( SyncRootInfoByPath >= 0 || SyncRootInfoByPath == -2147024662 )
      v2 = v13 != 0;
  }
  v15 = -1;
  if ( v14[0] )
  {
    v9 = v14[0];
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return v2;
}
