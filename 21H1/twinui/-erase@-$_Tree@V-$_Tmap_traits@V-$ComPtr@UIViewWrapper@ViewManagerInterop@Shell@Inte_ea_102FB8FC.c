/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@@Z @ 0x102FB8FC
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102F6810 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerI.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA (-_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@0@Z @ 0x102FB8A5 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@@Z @ 0x101BB452 (-_Lrotate@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PAX@2@@Z @ 0x101BB6E9 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

int *__thiscall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::erase(
        void *this,
        int *a2,
        int a3)
{
  int *v3; // ebx
  int v4; // edi
  int v5; // ecx
  int v6; // esi
  void *v7; // edx
  int v8; // eax
  int *v9; // ecx
  int v10; // eax
  int v11; // ecx
  char v12; // ah
  void **v13; // eax
  _BYTE *v14; // ecx
  _DWORD *v15; // esi
  int v16; // eax
  int *result; // eax
  int v18; // [esp-4h] [ebp-1Ch]
  _DWORD *v19; // [esp-4h] [ebp-1Ch]
  int v20; // [esp+Ch] [ebp-Ch]
  int v21; // [esp+10h] [ebp-8h]

  v3 = (int *)a3;
  if ( *(_BYTE *)(a3 + 13) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&a3);
  v4 = v3[2];
  if ( *(_BYTE *)(*v3 + 13) )
    goto LABEL_7;
  if ( *(_BYTE *)(v4 + 13) )
  {
    v4 = *v3;
LABEL_7:
    v6 = v3[1];
    if ( !*(_BYTE *)(v4 + 13) )
      *(_DWORD *)(v4 + 4) = v6;
    v7 = this;
    if ( *(int **)(*(_DWORD *)this + 4) == v3 )
    {
      *(_DWORD *)(*(_DWORD *)this + 4) = v4;
    }
    else if ( *(int **)v6 == v3 )
    {
      *(_DWORD *)v6 = v4;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = v4;
    }
    if ( **(int ***)this == v3 )
    {
      if ( *(_BYTE *)(v4 + 13) )
      {
        v8 = v6;
      }
      else
      {
        v9 = *(int **)v4;
        v8 = v4;
        if ( !*(_BYTE *)(*(_DWORD *)v4 + 13) )
        {
          do
          {
            v21 = (int)v9;
            v9 = (int *)*v9;
          }
          while ( !*((_BYTE *)v9 + 13) );
          v8 = v21;
        }
      }
      **(_DWORD **)this = v8;
    }
    if ( *(int **)(*(_DWORD *)this + 8) == v3 )
    {
      if ( *(_BYTE *)(v4 + 13) )
      {
        v10 = v6;
      }
      else
      {
        v11 = *(_DWORD *)(v4 + 8);
        v10 = v4;
        while ( !*(_BYTE *)(v11 + 13) )
        {
          v10 = v11;
          v11 = *(_DWORD *)(v11 + 8);
        }
      }
      *(_DWORD *)(*(_DWORD *)this + 8) = v10;
    }
    v12 = *((_BYTE *)v3 + 12);
    goto LABEL_40;
  }
  v5 = a3;
  v4 = *(_DWORD *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_7;
  *(_DWORD *)(*v3 + 4) = a3;
  *(_DWORD *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( !*(_BYTE *)(v4 + 13) )
      *(_DWORD *)(v4 + 4) = v6;
    *(_DWORD *)v6 = v4;
    *(_DWORD *)(v5 + 8) = v3[2];
    *(_DWORD *)(v3[2] + 4) = v5;
  }
  v7 = this;
  if ( *(int **)(*(_DWORD *)this + 4) == v3 )
  {
    *(_DWORD *)(*(_DWORD *)this + 4) = v5;
  }
  else
  {
    v13 = (void **)v3[1];
    if ( *v13 == v3 )
      *v13 = (void *)v5;
    else
      v13[2] = (void *)v5;
  }
  *(_DWORD *)(v5 + 4) = v3[1];
  v12 = *(_BYTE *)(v5 + 12);
  *(_BYTE *)(v5 + 12) = *((_BYTE *)v3 + 12);
  *((_BYTE *)v3 + 12) = v12;
LABEL_40:
  if ( v12 == 1 )
  {
    if ( v4 != *(_DWORD *)(*(_DWORD *)v7 + 4) )
    {
      do
      {
        v20 = v6;
        if ( *(_BYTE *)(v4 + 12) != 1 )
          break;
        v14 = *(_BYTE **)v6;
        if ( v4 == *(_DWORD *)v6 )
        {
          v14 = *(_BYTE **)(v6 + 8);
          if ( !v14[12] )
          {
            v14[12] = 1;
            *(_BYTE *)(v6 + 12) = 0;
            std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Lrotate(
              v7,
              v6);
            v14 = *(_BYTE **)(v6 + 8);
            v7 = this;
          }
          if ( v14[13] )
            goto LABEL_58;
          if ( *(_BYTE *)(*(_DWORD *)v14 + 12) != 1 || *(_BYTE *)(*((_DWORD *)v14 + 2) + 12) != 1 )
          {
            if ( *(_BYTE *)(*((_DWORD *)v14 + 2) + 12) == 1 )
            {
              *(_BYTE *)(*(_DWORD *)v14 + 12) = 1;
              v14[12] = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                v7,
                v14);
              v14 = *(_BYTE **)(v6 + 8);
            }
            v14[12] = *(_BYTE *)(v6 + 12);
            *(_BYTE *)(v6 + 12) = 1;
            v18 = v6;
            v15 = this;
            *(_BYTE *)(*((_DWORD *)v14 + 2) + 12) = 1;
            std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Lrotate(
              this,
              v18);
            goto LABEL_60;
          }
        }
        else
        {
          if ( !v14[12] )
          {
            v14[12] = 1;
            *(_BYTE *)(v6 + 12) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              v7,
              (_DWORD *)v6);
            v14 = *(_BYTE **)v6;
            v7 = this;
          }
          if ( v14[13] )
            goto LABEL_58;
          if ( *(_BYTE *)(*((_DWORD *)v14 + 2) + 12) != 1 || *(_BYTE *)(*(_DWORD *)v14 + 12) != 1 )
          {
            if ( *(_BYTE *)(*(_DWORD *)v14 + 12) == 1 )
            {
              *(_BYTE *)(*((_DWORD *)v14 + 2) + 12) = 1;
              v14[12] = 0;
              std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Lrotate(
                v7,
                (int)v14);
              v14 = *(_BYTE **)v6;
            }
            v14[12] = *(_BYTE *)(v6 + 12);
            *(_BYTE *)(v6 + 12) = 1;
            v19 = (_DWORD *)v6;
            v15 = this;
            *(_BYTE *)(*(_DWORD *)v14 + 12) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              this,
              v19);
            goto LABEL_60;
          }
        }
        v14[12] = 0;
LABEL_58:
        v4 = v6;
        v6 = *(_DWORD *)(v6 + 4);
      }
      while ( v20 != *(_DWORD *)(*(_DWORD *)v7 + 4) );
    }
    v15 = this;
LABEL_60:
    *(_BYTE *)(v4 + 12) = 1;
  }
  else
  {
    v15 = this;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3 + 4);
  operator delete(v3);
  v16 = v15[1];
  if ( v16 )
    v15[1] = v16 - 1;
  result = a2;
  *a2 = a3;
  return result;
}
