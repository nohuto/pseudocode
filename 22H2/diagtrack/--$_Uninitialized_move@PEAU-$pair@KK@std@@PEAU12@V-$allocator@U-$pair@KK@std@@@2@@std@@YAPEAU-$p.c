/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@KK@std@@PEAU12@V?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x1801246DC
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x180124538 (--$_Emplace_reallocate@AEAKAEAK@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@Q.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BEE8C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move<std::pair<unsigned long,unsigned long> *,std::pair<unsigned long,unsigned long> *,std::allocator<std::pair<unsigned long,unsigned long>>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r9

  v3 = 0LL;
  v4 = (a2 - a1 + 7) >> 3;
  if ( a1 > a2 )
    v4 = 0LL;
  if ( v4 )
  {
    v5 = a1 - (_QWORD)a3;
    do
    {
      ++v3;
      *a3 = *(_QWORD *)((char *)a3 + v5);
      ++a3;
    }
    while ( v3 != v4 );
  }
  return a3;
}
