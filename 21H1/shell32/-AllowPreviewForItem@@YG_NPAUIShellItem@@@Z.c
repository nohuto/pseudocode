/*
 * XREFs of ?AllowPreviewForItem@@YG_NPAUIShellItem@@@Z @ 0x69B918FE
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF (-IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

char __thiscall AllowPreviewForItem(_DWORD **this)
{
  char v2; // bl
  int (__thiscall *v3)(_DWORD, _DWORD **, int, _DWORD *); // esi
  _DWORD *v4; // eax
  struct IShellItem *v5; // eax
  int v6; // eax
  _DWORD *v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD **, int, void **); // esi
  bool v9; // bh
  void *v10; // edi
  void **v12; // [esp+14h] [ebp-34h]
  void *v13; // [esp+18h] [ebp-30h] BYREF
  char v14; // [esp+1Ch] [ebp-2Ch]
  int v15; // [esp+20h] [ebp-28h] BYREF
  int v16; // [esp+24h] [ebp-24h] BYREF
  int v17; // [esp+28h] [ebp-20h] BYREF
  int v18; // [esp+2Ch] [ebp-1Ch] BYREF
  int v19; // [esp+30h] [ebp-18h] BYREF
  _DWORD v20[4]; // [esp+34h] [ebp-14h] BYREF
  int v21; // [esp+44h] [ebp-4h]

  v2 = 1;
  v20[0] = 0;
  v17 = 0;
  v21 = 0;
  v3 = (int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))(*this)[5];
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
  if ( v3(v3, this, -2147057664, v4) >= 0 && ((int)ZoneCheckUrlExCacheW(v17, &v16, 4, 0, 0, 6159, 1, 0, 0) < 0 || v16) )
    v2 = 0;
  v15 = 0;
  LOBYTE(v21) = 1;
  if ( v2 )
  {
    v5 = (struct IShellItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v15);
    if ( (int)IShellItem_GetEnterpriseId(this, v5) >= 0 )
      v2 = v15 != 0 ? 0 : v2;
  }
  v18 = 0;
  v19 = 0;
  if ( (int)IsWDAGEnabledForEdge(&v19) >= 0 )
  {
    v6 = v19;
  }
  else
  {
    v6 = 0;
    v19 = 0;
  }
  v9 = 0;
  if ( v2 )
  {
    if ( v6 )
    {
      v7 = *this;
      v13 = 0;
      v14 = 1;
      v8 = (int (__thiscall *)(_DWORD, _DWORD **, int, void **))v7[5];
      v12 = (void **)&v18;
      LOBYTE(v21) = 3;
      v20[0] = 1;
      if ( v8(v8, this, -2147123200, &v13) >= 0 )
        v9 = 1;
    }
  }
  v21 = 2;
  if ( (v20[0] & 1) != 0 && v14 )
  {
    v10 = v13;
    if ( *v12 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v12);
    *v12 = v10;
  }
  if ( v9 )
  {
    v20[0] = 99;
    if ( IsFileSupportedByWDAG(v18, v20) )
    {
      if ( !v20[0] )
      {
        if ( v19 )
        {
          v16 = 1;
          if ( (int)IsFileTrustedEx(v18, &v16, 0, 0) >= 0 )
            v2 = v16 == 0 ? 0 : v2;
        }
      }
    }
  }
  LOBYTE(v21) = 1;
  if ( v18 )
  {
    v16 = v18;
    v20[0] = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v20, &v16);
  }
  LOBYTE(v21) = 0;
  if ( v15 )
  {
    v16 = v15;
    v20[0] = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v20, &v16);
  }
  v21 = -1;
  if ( v17 )
  {
    v16 = v17;
    v20[0] = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v20, &v16);
  }
  return v2;
}
