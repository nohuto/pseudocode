/*
 * XREFs of ?IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z @ 0x69B74BB5
 * Callers:
 *     ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7 (-GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF (-DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1?EfsClientFreeKeyInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_EFS_RPC_BLOB@@XZ @ 0x69996B4B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_EFS_RPC_BLOB@@P6GXPAU1@@Z$1-EfsClie.c)
 */

bool __thiscall EdpHelpers::IsLegacyEfsFile(void *ecx0)
{
  bool v2; // bl
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  _DWORD (__stdcall *v6)(_DWORD); // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v8 = 0;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (__stdcall *)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned int,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>::put(&v8);
  if ( !EfsClientGetKeyInfo(ecx0, 2, v3) )
  {
    v4 = *(_DWORD **)(v8 + 4);
    if ( *v4 != 5 )
      v2 = *v4 != 6;
  }
  if ( v8 )
  {
    v6 = EfsClientFreeKeyInfo;
    v7 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  return v2;
}
