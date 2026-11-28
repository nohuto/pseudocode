/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801E64AC
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$8 @ 0x180241CD5 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
