/*
 * XREFs of ?ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UAGJPAUHWND__@@KPAPAUIHostedApplication@@@Z @ 0x101BA370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QAEIABK@Z @ 0x101BBD73 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$le_ea_101BBD73.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x101BBE28 (-lower_bound@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@.c)
 */

int __stdcall HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication(
        RTL_SRWLOCK *this,
        HWND a2,
        unsigned int a3,
        struct IHostedApplication **a4)
{
  int v4; // ebx
  struct IHostedApplication *v5; // esi
  int *Ptr; // ecx
  unsigned int v8; // [esp+0h] [ebp-44h]
  const char *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  void (__stdcall *v11)(PSRWLOCK); // [esp+14h] [ebp-30h] BYREF
  _DWORD v12[4]; // [esp+18h] [ebp-2Ch] BYREF
  int *v13; // [esp+28h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v14; // [esp+2Ch] [ebp-18h]
  int v15[4]; // [esp+30h] [ebp-14h] BYREF
  int v16; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v4 = 0;
  v5 = 0;
  v15[0] = 0;
  v16 = 0;
  v14 = this + 19;
  v12[3] = this + 19;
  AcquireSRWLockExclusive(this + 19);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    &v13,
    &a3);
  Ptr = v13;
  if ( v13 == this[20].Ptr || a3 < v13[4] )
    Ptr = (int *)this[20].Ptr;
  LOBYTE(v16) = 2;
  if ( Ptr != this[20].Ptr )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(v15, Ptr + 5);
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(&a3);
    v5 = (struct IHostedApplication *)v15[0];
  }
  v16 = 0;
  if ( v14 )
  {
    v12[0] = v14;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v12);
  }
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v15);
    *a4 = v5;
  }
  else
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      379,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)0x80070490,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  return v4;
}
