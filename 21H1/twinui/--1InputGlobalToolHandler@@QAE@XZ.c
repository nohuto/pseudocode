/*
 * XREFs of ??1InputGlobalToolHandler@@QAE@XZ @ 0x102A70FD
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EAEXXZ @ 0x102A3B60 (-_Destroy@-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1029FFE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FFE0.c)
 *     ?Shutdown@CBacklightController@@QAEXXZ @ 0x102A8336 (-Shutdown@CBacklightController@@QAEXXZ.c)
 */

void __usercall InputGlobalToolHandler::~InputGlobalToolHandler(InputGlobalToolHandler *this@<ecx>, int a2@<ebx>)
{
  CBacklightController *v3; // ecx
  _DWORD *v4; // eax
  int v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+18h] [ebp-4h]

  v3 = (CBacklightController *)*((_DWORD *)this + 4);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    if ( *((_DWORD *)this + 4) )
    {
      operator delete(*((void **)this + 4));
      *((_DWORD *)this + 4) = 0;
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 31);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 30);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
  std::wstring::_Tidy((void **)this + 22, a2, 1, 0);
  v4 = (_DWORD *)*((_DWORD *)this + 15);
  v6 = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    (_DWORD **)this + 15,
    &v5,
    (_DWORD *)*v4,
    v4);
  LOBYTE(v6) = 2;
  operator delete(*((void **)this + 15));
  v6 = -1;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 48);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 36);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 24);
  if ( *((_DWORD *)this + 4) )
    operator delete(*((void **)this + 4));
}
