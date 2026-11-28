/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x100B4EF3
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x101DE2FE (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$share_ea_101DE2FE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@2@@Z @ 0x100E4920 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@2@@Z @ 0x100E49CC (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 */

int **__thiscall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        void *this,
        int **a2,
        int *a3)
{
  int *v3; // ebx
  int *v4; // edi
  int *v5; // esi
  void *v6; // edx
  int *v7; // eax
  char v8; // ah
  int *v9; // ecx
  _DWORD *v10; // esi
  std::_Ref_count_base *v11; // ecx
  int v12; // eax
  int **result; // eax
  int *v14; // ecx
  int *v15; // eax
  void **v16; // eax
  int *v17; // ecx
  int *v18; // ecx
  int *v19; // [esp-4h] [ebp-2Ch]
  int *v20; // [esp-4h] [ebp-2Ch]
  int *v21; // [esp+10h] [ebp-18h]
  int *v22; // [esp+14h] [ebp-14h]

  v3 = a3;
  if ( *((_BYTE *)a3 + 13) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++((int *)&a3);
  v4 = (int *)v3[2];
  if ( *(_BYTE *)(*v3 + 13) )
    goto LABEL_3;
  if ( *((_BYTE *)v4 + 13) )
  {
    v4 = (int *)*v3;
    goto LABEL_3;
  }
  v14 = a3;
  v4 = (int *)a3[2];
  if ( a3 == v3 )
  {
LABEL_3:
    v5 = (int *)v3[1];
    if ( !*((_BYTE *)v4 + 13) )
      v4[1] = (int)v5;
    v6 = this;
    if ( *(int **)(*(_DWORD *)this + 4) == v3 )
    {
      *(_DWORD *)(*(_DWORD *)this + 4) = v4;
    }
    else if ( (int *)*v5 == v3 )
    {
      *v5 = (int)v4;
    }
    else
    {
      v5[2] = (int)v4;
    }
    if ( **(int ***)this == v3 )
    {
      if ( *((_BYTE *)v4 + 13) )
      {
        v7 = v5;
      }
      else
      {
        v17 = (int *)*v4;
        v7 = v4;
        if ( !*(_BYTE *)(*v4 + 13) )
        {
          do
          {
            v22 = v17;
            v17 = (int *)*v17;
          }
          while ( !*((_BYTE *)v17 + 13) );
          v7 = v22;
        }
      }
      **(_DWORD **)this = v7;
    }
    if ( *(int **)(*(_DWORD *)this + 8) == v3 )
    {
      if ( *((_BYTE *)v4 + 13) )
      {
        v15 = v5;
      }
      else
      {
        v18 = (int *)v4[2];
        v15 = v4;
        while ( !*((_BYTE *)v18 + 13) )
        {
          v15 = v18;
          v18 = (int *)v18[2];
        }
      }
      *(_DWORD *)(*(_DWORD *)this + 8) = v15;
    }
    v8 = *((_BYTE *)v3 + 12);
    goto LABEL_15;
  }
  *(_DWORD *)(*v3 + 4) = a3;
  *v14 = *v3;
  if ( v14 == (int *)v3[2] )
  {
    v5 = v14;
  }
  else
  {
    v5 = (int *)v14[1];
    if ( !*((_BYTE *)v4 + 13) )
      v4[1] = (int)v5;
    *v5 = (int)v4;
    v14[2] = v3[2];
    *(_DWORD *)(v3[2] + 4) = v14;
  }
  v6 = this;
  if ( *(int **)(*(_DWORD *)this + 4) == v3 )
  {
    *(_DWORD *)(*(_DWORD *)this + 4) = v14;
  }
  else
  {
    v16 = (void **)v3[1];
    if ( *v16 == v3 )
      *v16 = v14;
    else
      v16[2] = v14;
  }
  v14[1] = v3[1];
  v8 = *((_BYTE *)v14 + 12);
  *((_BYTE *)v14 + 12) = *((_BYTE *)v3 + 12);
  *((_BYTE *)v3 + 12) = v8;
LABEL_15:
  if ( v8 == 1 )
  {
    if ( v4 != *(int **)(*(_DWORD *)v6 + 4) )
    {
      do
      {
        v21 = v5;
        if ( *((_BYTE *)v4 + 12) != 1 )
          break;
        v9 = (int *)*v5;
        if ( v4 == (int *)*v5 )
        {
          v9 = (int *)v5[2];
          if ( !*((_BYTE *)v9 + 12) )
          {
            *((_BYTE *)v9 + 12) = 1;
            *((_BYTE *)v5 + 12) = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(v5);
            v9 = (int *)v5[2];
            v6 = this;
          }
          if ( *((_BYTE *)v9 + 13) )
            goto LABEL_25;
          if ( *(_BYTE *)(*v9 + 12) != 1 || *(_BYTE *)(v9[2] + 12) != 1 )
          {
            if ( *(_BYTE *)(v9[2] + 12) == 1 )
            {
              *(_BYTE *)(*v9 + 12) = 1;
              *((_BYTE *)v9 + 12) = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(v9);
              v9 = (int *)v5[2];
            }
            *((_BYTE *)v9 + 12) = *((_BYTE *)v5 + 12);
            *((_BYTE *)v5 + 12) = 1;
            v19 = v5;
            v10 = this;
            *(_BYTE *)(v9[2] + 12) = 1;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(v19);
            goto LABEL_27;
          }
        }
        else
        {
          if ( !*((_BYTE *)v9 + 12) )
          {
            *((_BYTE *)v9 + 12) = 1;
            *((_BYTE *)v5 + 12) = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(v5);
            v9 = (int *)*v5;
            v6 = this;
          }
          if ( *((_BYTE *)v9 + 13) )
            goto LABEL_25;
          if ( *(_BYTE *)(v9[2] + 12) != 1 || *(_BYTE *)(*v9 + 12) != 1 )
          {
            if ( *(_BYTE *)(*v9 + 12) == 1 )
            {
              *(_BYTE *)(v9[2] + 12) = 1;
              *((_BYTE *)v9 + 12) = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(v9);
              v9 = (int *)*v5;
            }
            *((_BYTE *)v9 + 12) = *((_BYTE *)v5 + 12);
            *((_BYTE *)v5 + 12) = 1;
            v20 = v5;
            v10 = this;
            *(_BYTE *)(*v9 + 12) = 1;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(v20);
            goto LABEL_27;
          }
        }
        *((_BYTE *)v9 + 12) = 0;
LABEL_25:
        v4 = v5;
        v5 = (int *)v5[1];
      }
      while ( v21 != *(int **)(*(_DWORD *)v6 + 4) );
    }
    v10 = this;
LABEL_27:
    *((_BYTE *)v4 + 12) = 1;
  }
  else
  {
    v10 = this;
  }
  v11 = (std::_Ref_count_base *)v3[6];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3 + 4);
  operator delete(v3);
  v12 = v10[1];
  if ( v12 )
    v10[1] = v12 - 1;
  result = a2;
  *a2 = a3;
  return result;
}
