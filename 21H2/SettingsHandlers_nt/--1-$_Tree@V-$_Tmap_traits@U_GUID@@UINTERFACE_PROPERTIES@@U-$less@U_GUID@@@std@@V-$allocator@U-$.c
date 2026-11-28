/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x1801E5CAC
 * Callers:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1801E2360 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 *     ??1?$map@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@@std@@QEAA@XZ @ 0x1801E2474 (--1-$map@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@U.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1801E5F94 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::~_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>(
        _QWORD **a1)
{
  _QWORD *v2; // rcx
  __int64 *v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rcx

  v2 = *a1;
  v3 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,INTERFACE_PROPERTIES>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *>>>(
        a1,
        a1,
        v3[2]);
      v4 = v3;
      v3 = (__int64 *)*v3;
      v5 = (void *)v4[8];
      if ( v5 )
      {
        CoTaskMemFree(v5);
        v4[8] = 0LL;
      }
      v4[9] = 0LL;
      v4[10] = 0LL;
      operator delete(v4);
    }
    while ( !*((_BYTE *)v3 + 25) );
    v2 = *a1;
  }
  operator delete(v2);
}
