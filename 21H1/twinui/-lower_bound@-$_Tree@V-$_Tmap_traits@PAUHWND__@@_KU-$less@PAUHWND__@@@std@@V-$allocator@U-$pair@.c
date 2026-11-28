/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x101BBE28
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QAEAAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@ABK@Z @ 0x101B7846 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 *     ?ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UAGJPAUHWND__@@KPAPAUIHostedApplication@@@Z @ 0x101BA370 (-ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UAGJPAUHWND__@@KPAPAUIHo.c)
 *     ??A?$map@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@@std@@QAEAA_KABQAUHWND__@@@Z @ 0x1028DBBB (--A-$map@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@_K@std@@@3@@std@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
        int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int *v3; // edx
  int *v4; // ecx
  _DWORD *result; // eax

  v3 = (int *)*this;
  v4 = *(int **)(*this + 4);
  while ( !*((_BYTE *)v4 + 13) )
  {
    if ( (unsigned int)v4[4] >= *a3 )
    {
      v3 = v4;
      v4 = (int *)*v4;
    }
    else
    {
      v4 = (int *)v4[2];
    }
  }
  result = a2;
  *a2 = v3;
  return result;
}
