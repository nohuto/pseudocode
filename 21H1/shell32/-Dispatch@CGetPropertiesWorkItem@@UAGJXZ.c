/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UAGJXZ @ 0x698F0470
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9 (-OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IPropertyStoreCache *v1; // eax
  CStatusBarModuleInner *v2; // ecx
  int v3; // ecx
  struct IUnknown **v5; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v6; // [esp+4h] [ebp-18h]
  _BYTE v7[16]; // [esp+8h] [ebp-14h] BYREF

  v1 = (struct IPropertyStoreCache *)*((_DWORD *)this + 22);
  if ( v1 )
  {
    v2 = (CStatusBarModuleInner *)*((_DWORD *)this + 10);
    if ( v2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v2, 1, v7);
        v1 = (struct IPropertyStoreCache *)*((_DWORD *)this + 22);
        v2 = (CStatusBarModuleInner *)*((_DWORD *)this + 10);
      }
      CStatusBarModuleInner::OnPropertiesFetched(v2, (const struct _tagpropertykey *)((char *)this + 64), v1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v3, 1, v7);
    }
  }
  *((_DWORD *)this + 10) = 0;
  ATL::AtlComPtrAssign(v5, v6);
  return 0;
}
