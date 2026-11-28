/*
 * XREFs of ??0?$_Tree_comp@$0A@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@_K@1@AEBV?$allocator@U?$pair@$$CB_K_N@std@@@1@@Z @ 0x1800DB7E0
 * Callers:
 *     ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DB838 (--0-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@XZ @ 0x1800DED54 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CB_K_N@std@@V-$allocator@U-$pair@$.c)
 */

_QWORD *__fastcall std::_Tree_comp<0,std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Tree_comp<0,std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned __int64 const,bool>>>::_Buyheadnode();
  return a1;
}
