/*
 * XREFs of ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A850
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002616C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002AA80 (-remove@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall Microsoft::Diagnostics::AppIdMetadata::FindProcess(_QWORD *a1, __int64 **a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 **v8; // r14
  __int64 *v9; // rdx
  __int64 *v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 *v12; // r8
  __int64 *v13; // r11
  __int64 *v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // rax
  __int64 *v18; // rax
  __int64 **v19; // r14
  __int64 v20; // rbx
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  __int64 *v23; // r8
  char v24; // al

  *a2 = (__int64 *)a1[40];
  v6 = 16
     * ((0x100000001B3LL
       * (a3[3] ^ (0x100000001B3LL
                 * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & a1[45]);
  v7 = a1[42];
  v8 = (__int64 **)(v7 + v6);
  v9 = *(__int64 **)(v7 + v6);
  v10 = v9;
  v11 = v6 + 8;
  v12 = (__int64 *)a1[40];
  while ( 1 )
  {
    v13 = v10;
    if ( v9 == v12 )
      v14 = (__int64 *)a1[40];
    else
      v14 = **(__int64 ***)(v11 + v7);
    if ( v10 == v14 )
      goto LABEL_5;
    if ( *((_DWORD *)v10 + 4) == *(_DWORD *)a3 )
      break;
    v10 = (__int64 *)*v10;
  }
  v15 = v10;
  while ( 1 )
  {
    v18 = *v8 == v12 ? (__int64 *)a1[40] : **(__int64 ***)(v11 + v7);
    if ( v10 == v18 || *(_DWORD *)a3 != *((_DWORD *)v10 + 4) )
      break;
    v10 = (__int64 *)*v10;
  }
  if ( v13 == v10 )
  {
LABEL_5:
    v15 = (__int64 *)a1[40];
    v10 = v15;
  }
  while ( v15 != v10 )
  {
    v16 = *((_QWORD *)a3 + 1);
    if ( v16 )
    {
      if ( v16 != v15[6] && v16 != v15[7] )
        goto LABEL_28;
      if ( !*((_BYTE *)v15 + 24) )
      {
        *a2 = v15;
        goto LABEL_11;
      }
    }
    v23 = *a2;
    if ( *a2 == (__int64 *)a1[40]
      || ((v24 = *((_BYTE *)v23 + 24)) != 0 || !*((_BYTE *)v15 + 24))
      && (v24 != *((_BYTE *)v15 + 24) || v23[6] <= (unsigned __int64)v15[6]) )
    {
      *a2 = v15;
    }
LABEL_28:
    v15 = (__int64 *)*v15;
  }
  v15 = *a2;
LABEL_11:
  if ( v15 != (__int64 *)a1[40] && *((_BYTE *)v15 + 24) )
  {
    v19 = (__int64 **)(a1 + 47);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
      a1 + 47,
      a2);
    v20 = **v19;
    if ( v19[1] == (__int64 *)0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("list<T> too long");
    v21 = *(_QWORD **)(v20 + 8);
    v22 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(24LL);
    v22[2] = *a2;
    *v22 = v20;
    v22[1] = v21;
    v19[1] = (__int64 *)((char *)v19[1] + 1);
    *(_QWORD *)(v20 + 8) = v22;
    *v21 = v22;
  }
  return a2;
}
