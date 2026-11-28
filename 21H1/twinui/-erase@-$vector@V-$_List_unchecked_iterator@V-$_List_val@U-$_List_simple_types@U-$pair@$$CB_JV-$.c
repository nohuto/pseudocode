/*
 * XREFs of ?erase@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1011FFD3
 * Callers:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAEXI@Z @ 0x10114C42 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 * Callees:
 *     <none>
 */

int **__thiscall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::erase(
        _DWORD *this,
        int **a2,
        int *a3,
        int *a4)
{
  int *v4; // eax
  int *v5; // edx
  _DWORD *v6; // esi
  int *v7; // ecx
  int v9; // ebx
  int *v10; // edi
  int v11; // eax
  unsigned int v13; // [esp+8h] [ebp-4h]

  v4 = a3;
  v5 = a4;
  v6 = this;
  v7 = (int *)*this;
  if ( a3 == v7 && a4 == (int *)v6[1] )
  {
    v6[1] = v7;
  }
  else if ( a3 != a4 )
  {
    v9 = 0;
    v10 = a3;
    v4 = a3;
    if ( (v6[1] < (unsigned int)a4 ? 0 : (unsigned int)(v6[1] - (_DWORD)a4 + 3) >> 2) != 0 )
    {
      v13 = v6[1] < (unsigned int)a4 ? 0 : (unsigned int)(v6[1] - (_DWORD)a4 + 3) >> 2;
      do
      {
        v11 = *v5++;
        *v10++ = v11;
        ++v9;
      }
      while ( v9 != v13 );
      v4 = a3;
      v6 = this;
    }
    v6[1] = v10;
  }
  *a2 = v4;
  return a2;
}
