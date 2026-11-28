/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@V12@@2@ABK@Z @ 0x1012429B
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEIABK@Z @ 0x100EF7DF (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Eqrange(
        int *this,
        _DWORD *a2,
        unsigned int *a3)
{
  int *v3; // esi
  int *v4; // edx
  int *v5; // eax
  int *v6; // ecx
  _DWORD *result; // eax
  unsigned int v8; // edi

  v3 = (int *)*this;
  v4 = (int *)*this;
  v5 = *(int **)(*this + 4);
  v6 = v5;
  if ( !*((_BYTE *)v5 + 13) )
  {
    v8 = *a3;
    do
    {
      if ( v6[4] >= v8 )
      {
        if ( *((_BYTE *)v4 + 13) && v8 < v6[4] )
          v4 = v6;
        v3 = v6;
        v6 = (int *)*v6;
      }
      else
      {
        v6 = (int *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 13) );
  }
  if ( !*((_BYTE *)v4 + 13) )
    v5 = (int *)*v4;
  while ( !*((_BYTE *)v5 + 13) )
  {
    if ( *a3 >= v5[4] )
    {
      v5 = (int *)v5[2];
    }
    else
    {
      v4 = v5;
      v5 = (int *)*v5;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v4;
  return result;
}
