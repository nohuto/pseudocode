/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@V12@@2@ABQAUHWND__@@@Z @ 0x100BBF60
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x100A7FDC (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@std@@.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 */

_DWORD *__thiscall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        _DWORD *this,
        _DWORD *a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // edx
  int v6; // ecx
  int v7; // eax
  _DWORD *v8; // ebx
  _DWORD *v9; // esi
  _DWORD *v10; // edx
  int v11; // ecx
  _DWORD *v12; // eax
  _DWORD *result; // eax
  unsigned int v14; // edi
  _DWORD *v15; // [esp+10h] [ebp-10h]
  int v16; // [esp+14h] [ebp-Ch]
  _DWORD *v17; // [esp+18h] [ebp-8h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-4h]

  v17 = this;
  v4 = this[5];
  v5 = (16777619 * (a3[3] ^ (16777619 * (a3[2] ^ (16777619 * (a3[1] ^ (16777619 * (*a3 ^ 0x811C9DC5)))))))) & v4;
  v18 = v5;
  if ( v17[6] <= v5 )
  {
    v5 += -1 - (v4 >> 1);
    v18 = v5;
  }
  v6 = this[2];
  v7 = 2 * v5;
  v8 = (_DWORD *)*this;
  v9 = *(_DWORD **)(v6 + 8 * v5);
  v10 = v9;
  v11 = v6 + 4 * v7;
  while ( 1 )
  {
    if ( v10 == v8 )
      v12 = v8;
    else
      v12 = **(_DWORD ***)(v11 + 4);
    if ( v9 == v12 )
      goto LABEL_7;
    v16 = *(_DWORD *)a3;
    if ( v9[2] == *(_DWORD *)a3 )
      break;
    v9 = (_DWORD *)*v9;
  }
  v15 = v9;
  v14 = v18;
  while ( v9 != *(_DWORD **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                              &v17,
                              v14)
       && v16 == v9[2] )
    v9 = (_DWORD *)*v9;
  if ( v15 == v9 )
  {
LABEL_7:
    result = a2;
    *a2 = v8;
    a2[1] = v8;
    return result;
  }
  result = a2;
  *a2 = v15;
  a2[1] = v9;
  return result;
}
