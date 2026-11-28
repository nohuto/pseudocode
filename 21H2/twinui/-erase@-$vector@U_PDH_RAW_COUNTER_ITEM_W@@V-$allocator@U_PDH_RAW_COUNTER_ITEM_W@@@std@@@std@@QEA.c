/*
 * XREFs of ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x18024FDF4
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025041C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(_QWORD *a1, char **a2, char *a3, char *a4)
{
  char *v5; // rbx
  char *v6; // r11
  char *v7; // rdx
  signed __int64 v8; // r9
  char **result; // rax

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v5 = (char *)a1[1];
    v6 = a3;
    if ( a4 != v5 )
    {
      v7 = a3 + 12;
      v8 = a4 - a3;
      do
      {
        *(_QWORD *)v6 = *(_QWORD *)&v7[v8 - 12];
        v6 += 48;
        *((_DWORD *)v7 - 1) = *(_DWORD *)&v7[v8 - 4];
        *(_QWORD *)v7 = *(_QWORD *)&v7[v8];
        *(_QWORD *)(v7 + 12) = *(_QWORD *)&v7[v8 + 12];
        *(_QWORD *)(v7 + 20) = *(_QWORD *)&v7[v8 + 20];
        *((_DWORD *)v7 + 7) = *(_DWORD *)&v7[v8 + 28];
        v7 += 48;
      }
      while ( &v7[v8 - 12] != v5 );
    }
    a1[1] = v6;
  }
  result = a2;
  *a2 = a3;
  return result;
}
