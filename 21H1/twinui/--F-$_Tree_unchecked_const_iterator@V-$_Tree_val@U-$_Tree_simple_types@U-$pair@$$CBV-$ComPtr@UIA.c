/*
 * XREFs of ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100E4BE3
 * Callers:
 *     ??$_Insert_nohint@AAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@1@@Z @ 0x100B79F9 (--$_Insert_nohint@AAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroa.c)
 * Callees:
 *     <none>
 */

int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator--(
        int *this)
{
  int *v2; // eax
  int *v3; // ecx
  int *v4; // esi
  int *v5; // edi

  v2 = (int *)*this;
  if ( *(_BYTE *)(*this + 13) )
  {
    *this = v2[2];
    return this;
  }
  v3 = (int *)*v2;
  if ( !*(_BYTE *)(*v2 + 13) )
  {
    while ( !*(_BYTE *)(v3[2] + 13) )
      v3 = (int *)v3[2];
LABEL_7:
    *this = (int)v3;
    return this;
  }
  v3 = (int *)v2[1];
  if ( !*((_BYTE *)v3 + 13) )
  {
    v4 = v2;
    v5 = v2;
    do
    {
      v2 = v5;
      if ( v4 != (int *)*v3 )
        break;
      v5 = v3;
      v4 = v3;
      *this = (int)v3;
      v2 = v3;
      v3 = (int *)v3[1];
    }
    while ( !*((_BYTE *)v3 + 13) );
  }
  if ( !*((_BYTE *)v2 + 13) )
    goto LABEL_7;
  return this;
}
