/*
 * XREFs of ?splice@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEAV12@0@Z @ 0x18023C850
 * Callers:
 *     ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18023C534 (-Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<unsigned __int64>::splice(__int64 **a1, __int64 a2, __int64 **a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 *v5; // r11
  __int64 v6; // r8

  if ( a4 != *a3 )
  {
    v4 = *a4;
    if ( a1 != a3 )
    {
      v5 = a1[1];
      if ( v5 == (__int64 *)0xAAAAAAAAAAAAAAALL )
        std::_Xlength_error("list<T> too long");
      a1[1] = (__int64 *)((char *)v5 + 1);
      a3[1] = (__int64 *)((char *)a3[1] - 1);
      goto LABEL_9;
    }
    if ( (__int64 *)a2 != a4 && a2 != v4 )
    {
LABEL_9:
      *(_QWORD *)a4[1] = v4;
      **(_QWORD **)(v4 + 8) = a2;
      **(_QWORD **)(a2 + 8) = a4;
      v6 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = a4[1];
      a4[1] = v6;
    }
  }
}
