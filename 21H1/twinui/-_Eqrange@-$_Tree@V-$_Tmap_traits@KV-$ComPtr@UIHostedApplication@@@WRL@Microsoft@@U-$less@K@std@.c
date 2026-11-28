/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@ABK@Z @ 0x101BB3B4
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QAEIABK@Z @ 0x101BBD73 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$le_ea_101BBD73.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x10293385 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWN.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Eqrange(
        int *this,
        _DWORD *a2,
        unsigned int *a3)
{
  int *v3; // esi
  int *v4; // edx
  int *v5; // eax
  int *v6; // ecx
  unsigned int v7; // edi
  _DWORD *result; // eax

  v3 = (int *)*this;
  v4 = (int *)*this;
  v5 = *(int **)(*this + 4);
  v6 = v5;
  if ( !*((_BYTE *)v5 + 13) )
  {
    v7 = *a3;
    do
    {
      if ( v6[4] >= v7 )
      {
        if ( *((_BYTE *)v4 + 13) && v7 < v6[4] )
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
