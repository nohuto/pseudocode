/*
 * XREFs of ??1?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ @ 0x1801B683C
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString_::_1_::dtor$0 @ 0x1802413A6 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--GetValueString_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@PEAU?$_Tree_node@HPEAX@1@@Z @ 0x1801B7E7C (--$_Erase_tree@V-$allocator@U-$_Tree_node@HPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@H@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::set<int>::~set<int>(_QWORD **a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rcx

  v2 = *a1;
  v3 = (_QWORD *)v2[1];
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<int>>::_Erase_tree<std::allocator<std::_Tree_node<int,void *>>>(
        a1,
        a1,
        v3[2]);
      v4 = v3;
      v3 = (_QWORD *)*v3;
      operator delete(v4);
    }
    while ( !*((_BYTE *)v3 + 25) );
    v2 = *a1;
  }
  operator delete(v2);
}
