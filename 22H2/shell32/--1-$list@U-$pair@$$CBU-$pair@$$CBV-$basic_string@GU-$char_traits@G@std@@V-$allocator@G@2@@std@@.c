/*
 * XREFs of ??1?$list@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@@std@@QEAA@XZ @ 0x180125DA0
 * Callers:
 *     _IsPublisherSignatureValidForType_::_1_::dtor$12 @ 0x180126975 (_IsPublisherSignatureValidForType_--_1_--dtor$12.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180124BCC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 */

void __fastcall std::list<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>::~list<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>(
        void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>>>(
        (__int64)a1,
        (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<8,0>(*a1, (struct std::nothrow_t *)0x58);
}
