/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1?EfsClientFreeKeyInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_EFS_RPC_BLOB@@XZ @ 0x69996B4B
 * Callers:
 *     ?IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z @ 0x69B74BB5 (-IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1?EfsClientFreeKeyInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_EFS_RPC_BLOB@@@Z @ 0x69B81723 (-close_reset@-$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1-EfsClientFreeKeyInfo@@YGX0@ZU-$in.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (__stdcall *)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned int,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<_EFS_RPC_BLOB *,void (__stdcall *)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned int,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
