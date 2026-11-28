/*
 * XREFs of ??1QuietHoursService@@UAE@XZ @ 0x10345E03
 * Callers:
 *     ??_GQuietHoursService@@UAEPAXI@Z @ 0x10345FCE (--_GQuietHoursService@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QAE@XZ @ 0x100AE450 (--1CopyableHString@ExperienceManagerUtils@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x100EF821 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmart_ea_100EF821.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXXZ @ 0x1027688A (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __thiscall QuietHoursService::~QuietHoursService(QuietHoursService *this)
{
  _DWORD *v2; // eax
  int v3; // ebx
  int v4; // ebx
  int v5; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 67);
  std::vector<std::wstring>::_Tidy((void ***)this + 62);
  v2 = (_DWORD *)*((_DWORD *)this + 60);
  v6 = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    (_DWORD **)this + 60,
    &v5,
    (_DWORD *)*v2,
    v2);
  LOBYTE(v6) = 2;
  operator delete(*((void **)this + 60));
  v6 = 3;
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 160));
  LOBYTE(v6) = 4;
  v3 = *((_DWORD *)this + 56);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 12))(v3);
  v6 = 5;
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 80));
  LOBYTE(v6) = 6;
  v4 = *((_DWORD *)this + 36);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v4 + 12))(*((_DWORD *)this + 36));
  v6 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  v6 = 7;
  *((_DWORD *)this + 17) = -1073741823;
  LOBYTE(v6) = 11;
  CImmersiveShellComponent::~CImmersiveShellComponent((QuietHoursService *)((char *)this + 12));
  LOBYTE(v6) = 9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
