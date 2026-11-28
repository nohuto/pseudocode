/*
 * XREFs of ??$_Insert_nohint@AAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@PAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@1@@Z @ 0x100EF720
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Insert_at@AAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@1@_NPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@1@AAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@1@Z @ 0x100EF782 (--$_Insert_at@AAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B7902 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@@Z @ 0x10347293 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSma.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_nohint<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
        _DWORD **this,
        int a2,
        int a3,
        _DWORD *a4,
        SmartCookie **a5)
{
  _DWORD **v5; // ebx
  _DWORD *v6; // edx
  _DWORD *v7; // edi
  int *v8; // eax
  _DWORD *v9; // esi
  int *v10; // eax
  int v11; // ecx
  int result; // eax
  _DWORD *v13; // esi
  bool v14; // zf
  SmartCookie **v15; // edi
  SmartCookie *v16; // ebx
  SmartCookie *v17; // ecx
  _DWORD *v18; // eax
  _DWORD *v19; // [esp+10h] [ebp-18h] BYREF
  int v20[4]; // [esp+14h] [ebp-14h] BYREF
  int v21; // [esp+24h] [ebp-4h]

  v5 = this;
  v21 = 0;
  LOBYTE(this) = 1;
  v6 = *v5;
  v7 = v6;
  LOBYTE(v20[0]) = 1;
  v8 = (int *)v6[1];
  if ( !*((_BYTE *)v8 + 13) )
  {
    this = (_DWORD **)a4;
    v13 = (_DWORD *)*a4;
    do
    {
      v7 = v8;
      if ( (unsigned int)v13 >= v8[4] )
      {
        v8 = (int *)v8[2];
        LOBYTE(this) = 0;
      }
      else
      {
        v8 = (int *)*v8;
        LOBYTE(this) = 1;
      }
      v14 = *((_BYTE *)v8 + 13) == 0;
      LOBYTE(v20[0]) = (_BYTE)this;
    }
    while ( v14 );
  }
  v9 = v7;
  v19 = v7;
  if ( (_BYTE)this )
  {
    if ( v7 == (_DWORD *)*v6 )
    {
      v10 = (int *)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_at<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
                     &v19,
                     1,
                     v7,
                     this,
                     a5);
LABEL_5:
      v11 = *v10;
      result = a2;
      *(_DWORD *)a2 = v11;
      *(_BYTE *)(a2 + 4) = 1;
      return result;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator--(&v19);
    v9 = v19;
  }
  if ( v9[4] < *a4 )
  {
    v10 = (int *)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_at<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
                   v20,
                   v20[0],
                   v7,
                   a4,
                   a5);
    goto LABEL_5;
  }
  v15 = a5;
  v16 = a5[5];
  if ( v16 )
  {
    v17 = a5[5];
    LOBYTE(v21) = 1;
    SmartCookie::Unregister(v17);
    LOBYTE(v21) = 2;
    v18 = (_DWORD *)*((_DWORD *)v16 + 16);
    v19 = v18;
    if ( v18 )
    {
      (*(void (__thiscall **)(_DWORD *))(*v18 + 12))(v19);
      v15 = a5;
    }
    operator delete(v16);
  }
  operator delete(v15);
  result = a2;
  *(_DWORD *)a2 = v9;
  *(_BYTE *)(a2 + 4) = 0;
  return result;
}
