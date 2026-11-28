/*
 * XREFs of ?close_reset@?$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1?EfsClientFreeKeyInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_EFS_RPC_BLOB@@@Z @ 0x69B81723
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1?EfsClientFreeKeyInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_EFS_RPC_BLOB@@XZ @ 0x69996B4B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1-EfsClie.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<_EFS_RPC_BLOB *,void (__stdcall *)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned int,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = EfsClientFreeKeyInfo;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
