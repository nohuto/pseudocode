/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAEXI@Z @ 0x10114C42 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PAX@2@PAU32@0@Z @ 0x101234B1 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB372 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEXXZ @ 0x102D617C (-clear@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_J.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAEXAAV12@@Z @ 0x102D6753 (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 */

int __stdcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  int *v2; // ebx
  int *v3; // ebx
  int *v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  void *v9[2]; // [esp+10h] [ebp-6Ch] BYREF
  _DWORD v10[6]; // [esp+18h] [ebp-64h] BYREF
  int v11; // [esp+30h] [ebp-4Ch] BYREF
  void **v12; // [esp+34h] [ebp-48h]
  int v13; // [esp+38h] [ebp-44h]
  int v14; // [esp+3Ch] [ebp-40h]
  int v15; // [esp+40h] [ebp-3Ch]
  int *v16; // [esp+44h] [ebp-38h]
  int v17; // [esp+48h] [ebp-34h]
  int v18; // [esp+4Ch] [ebp-30h]
  void (__stdcall *v19)(LPCRITICAL_SECTION); // [esp+50h] [ebp-2Ch] BYREF
  char *v20; // [esp+54h] [ebp-28h] BYREF
  int *v21; // [esp+58h] [ebp-24h] BYREF
  int *v22; // [esp+5Ch] [ebp-20h] BYREF
  int v23; // [esp+60h] [ebp-1Ch] BYREF
  int v24; // [esp+64h] [ebp-18h] BYREF
  int *v25; // [esp+68h] [ebp-14h] BYREF
  int v26[3]; // [esp+6Ch] [ebp-10h] BYREF
  int v27; // [esp+78h] [ebp-4h]

  v12 = v9;
  v9[0] = 0;
  v9[1] = 0;
  v9[0] = std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
            0,
            0);
  v27 = 3;
  memset(v10, 0, 12);
  *(float *)&v10[5] = 1.0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (int *)v9,
    8);
  v27 = 12;
  v21 = 0;
  v22 = 0;
  v11 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26[0] = 0;
  v20 = (char *)this + 160;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v19 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 160);
  LOBYTE(v27) = 13;
  Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=((int *)&v21, (int *)this + 33);
  v12 = (void **)*((_DWORD *)this + 46);
  v13 = *((_DWORD *)this + 47);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=((int *)&v22, (int *)this + 56);
  v16 = (int *)*((_DWORD *)this + 28);
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(&v23, (int *)this + 37);
  v17 = *((_DWORD *)this + 29);
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(&v24, (int *)this + 38);
  v18 = *((_DWORD *)this + 30);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=((int *)&v25, (int *)this + 58);
  v15 = *((_DWORD *)this + 31);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(v26, (int *)this + 39);
  v14 = *((_DWORD *)this + 32);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 33);
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 56);
  *((_DWORD *)this + 28) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 37);
  *((_DWORD *)this + 29) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 38);
  *((_DWORD *)this + 30) = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 58);
  *((_DWORD *)this + 31) = 0;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((int *)this + 39);
  *((_DWORD *)this + 32) = 0;
  v2 = (int *)((char *)this + 192);
  if ( v9 != (void **)((char *)this + 192) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(v9);
    std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear(v2);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      v2,
      8);
  }
  LOBYTE(v27) = 12;
  if ( v20 )
  {
    v19 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  if ( v24 && v18 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v24 + 20))(*(_DWORD *)(*(_DWORD *)v24 + 20), v24, v18);
  if ( v23 && v17 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v23 + 24))(*(_DWORD *)(*(_DWORD *)v23 + 24), v23, v17);
  v3 = v22;
  if ( v22 && v16 )
    (*(void (__thiscall **)(_DWORD, int *, int *))(*v22 + 24))(*(_DWORD *)(*v22 + 24), v22, v16);
  v16 = v25;
  if ( v25 && v15 )
    (*(void (__thiscall **)(_DWORD, int *, int))(*v25 + 16))(*(_DWORD *)(*v25 + 16), v25, v15);
  if ( v26[0] && v14 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v26[0] + 16))(
      *(_DWORD *)(*(_DWORD *)v26[0] + 16),
      v26[0],
      v14);
  v4 = v21;
  if ( v21 )
    (*(void (__thiscall **)(_DWORD, int *, void **, int))(*v21 + 28))(*(_DWORD *)(*v21 + 28), v21, v12, v13);
  LOBYTE(v27) = 11;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v26);
  LOBYTE(v27) = 10;
  if ( v16 )
  {
    v5 = *v16;
    v25 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v5 + 8))(*(_DWORD *)(v5 + 8), v16);
  }
  LOBYTE(v27) = 9;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
  LOBYTE(v27) = 8;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  LOBYTE(v27) = 7;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  LOBYTE(v27) = 6;
  if ( v3 )
  {
    v6 = *v3;
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v6 + 8))(*(_DWORD *)(v6 + 8), v3);
  }
  LOBYTE(v27) = 5;
  if ( v4 )
  {
    v7 = *v4;
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v7 + 8))(*(_DWORD *)(v7 + 8), v4);
  }
  v27 = 14;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v10);
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear(v9);
  LOBYTE(v27) = 15;
  operator delete(v9[0]);
  return 0;
}
