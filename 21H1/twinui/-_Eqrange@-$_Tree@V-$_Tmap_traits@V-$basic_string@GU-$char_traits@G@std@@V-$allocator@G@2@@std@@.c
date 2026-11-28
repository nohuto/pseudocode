/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1029D20E
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAEIABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1029FF94 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FF94.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

int *__thiscall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
        _DWORD *this,
        int *a2,
        _DWORD *a3)
{
  _DWORD *v3; // eax
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int i; // esi
  int *result; // eax

  v3 = this;
  v4 = *this;
  v5 = *this;
  v6 = *(_DWORD *)(*this + 4);
  if ( !*(_BYTE *)(v6 + 13) )
  {
    do
    {
      if ( std::wstring::compare((_DWORD *)(v6 + 16), a3) >= 0 )
      {
        if ( *(_BYTE *)(v5 + 13) && std::wstring::compare(a3, (_DWORD *)(v6 + 16)) < 0 )
          v5 = v6;
        v4 = v6;
        v6 = *(_DWORD *)v6;
      }
      else
      {
        v6 = *(_DWORD *)(v6 + 8);
      }
    }
    while ( !*(_BYTE *)(v6 + 13) );
    v3 = this;
  }
  if ( *(_BYTE *)(v5 + 13) )
    i = *v3 + 4;
  else
    i = v5;
LABEL_13:
  for ( i = *(_DWORD *)i; !*(_BYTE *)(i + 13); i = *(_DWORD *)(i + 8) )
  {
    if ( std::wstring::compare(a3, (_DWORD *)(i + 16)) < 0 )
    {
      v5 = i;
      goto LABEL_13;
    }
  }
  result = a2;
  a2[1] = v5;
  *a2 = v4;
  return result;
}
