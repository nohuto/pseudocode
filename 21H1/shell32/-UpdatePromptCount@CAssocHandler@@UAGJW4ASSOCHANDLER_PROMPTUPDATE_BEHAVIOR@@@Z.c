/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UAGJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x69ABA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA (-UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z.c)
 */

void *__stdcall CAssocHandler::UpdatePromptCount(int a1, int a2)
{
  int (__thiscall *v2)(_DWORD, int, _DWORD, _DWORD *); // edi
  _DWORD *v3; // eax
  void *updated; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-24h] BYREF
  void (__stdcall *v10)(LPVOID); // [esp+14h] [ebp-20h] BYREF
  int v11; // [esp+18h] [ebp-1Ch] BYREF
  int v12; // [esp+1Ch] [ebp-18h] BYREF
  _DWORD v13[4]; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  if ( *(_BYTE *)(a1 + 120) && !*(_BYTE *)(a1 + 121) )
    return 0;
  v13[0] = 0;
  v14 = 0;
  v2 = *(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD *))(*(_DWORD *)(a1 + 16) + 16);
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v13);
  updated = (void *)v2(v2, a1 + 16, 0, v3);
  if ( (int)updated >= 0 )
  {
    updated = (void *)CAssocHandler::UpdatePromptCountInternal(a1 - 16, a2, v13[0]);
    if ( (int)updated >= 0 )
    {
      v14 = -1;
      if ( v13[0] )
      {
        v11 = v13[0];
        v9 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v11);
      }
      return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    updated,
    v6,
    v7,
    v8);
  v14 = -1;
  if ( v13[0] )
  {
    v12 = v13[0];
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
  }
  return updated;
}
