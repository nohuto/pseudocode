/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QBE?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x102A04FA
 * Callers:
 *     ?UpdateActiveToolIndex@@YGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1029C88F (-UpdateActiveToolIndex@@YGJPBGABV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
        int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int *v4; // edi
  int *v5; // edx
  int *v6; // eax
  int *v7; // esi
  _DWORD *result; // eax

  v4 = (int *)*this;
  v5 = (int *)*this;
  v6 = (int *)*this;
  v7 = *(int **)(*this + 4);
  if ( !*((_BYTE *)v7 + 13) )
  {
    do
    {
      if ( std::wstring::compare(v7 + 4, a3) >= 0 )
      {
        v4 = v7;
        v7 = (int *)*v7;
      }
      else
      {
        v7 = (int *)v7[2];
      }
    }
    while ( !*((_BYTE *)v7 + 13) );
    v5 = (int *)*this;
    v6 = (int *)*this;
  }
  if ( v4 == v5 )
    goto LABEL_10;
  if ( std::wstring::compare(a3, v4 + 4) < 0 )
  {
    v6 = (int *)*this;
LABEL_10:
    v4 = v6;
  }
  result = a2;
  *a2 = v4;
  return result;
}
