/*
 * XREFs of ?ShouldUpdateExtCache@CNewMenu@@AAE_NXZ @ 0x69C78ED9
 * Callers:
 *     ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379 (-ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetNewMenuCacheStamp@@YGJPAUSHELLNEW_CACHE_STAMP@@@Z @ 0x69C7748D (-GetNewMenuCacheStamp@@YGJPAUSHELLNEW_CACHE_STAMP@@@Z.c)
 */

char __thiscall CNewMenu::ShouldUpdateExtCache(HANDLE *this)
{
  char v1; // bl
  int v2; // esi
  int v4; // [esp+0h] [ebp-44h]
  int v5; // [esp+4h] [ebp-40h]
  int v6; // [esp+8h] [ebp-3Ch]
  unsigned int v7; // [esp+Ch] [ebp-38h]
  const char *v8; // [esp+10h] [ebp-34h]
  int v9; // [esp+14h] [ebp-30h]
  void (__stdcall *v10)(HANDLE, void *); // [esp+1Ch] [ebp-28h] BYREF
  int v11; // [esp+20h] [ebp-24h] BYREF
  int v12; // [esp+24h] [ebp-20h] BYREF
  int v13; // [esp+28h] [ebp-1Ch] BYREF
  int v14; // [esp+2Ch] [ebp-18h]
  int v15; // [esp+40h] [ebp-4h]

  v1 = 1;
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    this + 23,
    &v11,
    v4,
    v5,
    v6);
  v15 = 0;
  if ( !v11 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)0x800705B4,
      v7,
      v8,
      v9);
  v13 = 0;
  v14 = 0;
  v2 = v11;
  if ( v11 && (GetNewMenuCacheStamp(&v13) & 0x80000000) == 0 && v13 == 8 && v14 == 393216 )
    v1 = 0;
  v15 = -1;
  if ( v2 )
  {
    v12 = v2;
    v10 = wil::details::ReleaseMutex;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
  }
  return v1;
}
