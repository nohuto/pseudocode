/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D9A92 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AA45 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D39C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4618A (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A52426 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z @ 0x69BF6019 (-PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QAEXXZ @ 0x69BF63F3 (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QAEXXZ.c)
 */

HRESULT __thiscall CProperTreeHost::PersistChildItemsOrder(
        void *ecx0,
        CProperTreeHost *this,
        int a3,
        struct IShellItem *a4)
{
  CProperTreeHost *v4; // ebx
  HRESULT v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, struct IShellItem *, int, _BYTE *); // ecx
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, unsigned int, int, unsigned int *); // edi
  void *v9; // eax
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, unsigned int, _DWORD, unsigned int *); // edi
  bool v12; // bl
  CAutoDestItemsList *v13; // ecx
  bool v14; // zf
  struct FileExplorerLogging *v15; // eax
  unsigned int v17; // [esp+0h] [ebp-F0h]
  const char *v18; // [esp+4h] [ebp-ECh]
  int v19; // [esp+8h] [ebp-E8h]
  void **v20; // [esp+14h] [ebp-DCh] BYREF
  _BYTE v21[12]; // [esp+18h] [ebp-D8h] BYREF
  int v22; // [esp+24h] [ebp-CCh]
  int v23; // [esp+30h] [ebp-C0h]
  GUID ActivityId; // [esp+38h] [ebp-B8h] BYREF
  _BYTE v25[104]; // [esp+58h] [ebp-98h] BYREF
  volatile signed __int32 *v26; // [esp+C0h] [ebp-30h] BYREF
  char *v27; // [esp+CCh] [ebp-24h] BYREF
  _BYTE v28[4]; // [esp+D0h] [ebp-20h] BYREF
  struct IObjectCollection *v29; // [esp+D4h] [ebp-1Ch] BYREF
  unsigned int v30; // [esp+D8h] [ebp-18h] BYREF
  unsigned int v31[4]; // [esp+DCh] [ebp-14h] BYREF
  int v32; // [esp+ECh] [ebp-4h]

  v4 = this;
  v30 = (unsigned int)a4;
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (int)"PersistFrequentOrdering",
    (int)ecx0);
  v20 = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)&v20);
  v32 = 0;
  v5 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 224));
  if ( v5 < 0 )
    goto LABEL_4;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, _BYTE *))(**((_DWORD **)this + 23) + 28);
  if ( v6(v6, *((_DWORD *)this + 23), a4, 0x10000000, v28) )
  {
    v5 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v5,
      v17,
      v18,
      v19);
    goto LABEL_20;
  }
  v31[0] = 0;
  LOBYTE(v32) = 1;
  v7 = *((_DWORD *)this + 8);
  v8 = *(int (__thiscall **)(_DWORD, int, unsigned int, int, unsigned int *))(*(_DWORD *)v7 + 72);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v31);
  v9 = (void *)v8(v8, v7, v30, 5, v31);
  v5 = (HRESULT)v9;
  if ( (int)v9 >= 0 )
  {
    v29 = 0;
    LOBYTE(v32) = 2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
    v5 = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v29);
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, unsigned int))v29->lpVtbl->AddObject)(
               v29->lpVtbl->AddObject,
               v29,
               v31[0]);
        if ( v5 < 0 )
          break;
        v30 = 0;
        LOBYTE(v32) = 3;
        v10 = *((_DWORD *)v4 + 8);
        v11 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, unsigned int *))(*(_DWORD *)v10 + 72);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v30);
        v12 = v11(v11, v10, v31[0], 0, &v30) >= 0;
        Microsoft::WRL::ComPtr<IItem>::operator=((int *)v31, (int *)&v30);
        LOBYTE(v32) = 2;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v30);
        v14 = !v12;
        v4 = this;
        if ( v14 )
        {
          v5 = CAutoDestItemsList::PersistItemsInOrder(v13, v29);
          if ( v5 >= 0 )
          {
            if ( a3 )
              SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0);
            wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v20, 0);
            v5 = 0;
          }
          else
          {
            if ( v5 != -2147287007 )
              break;
            v5 = -2147287007;
          }
          goto LABEL_18;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v5,
      v17,
      v18,
      v19);
LABEL_18:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v9, v17, v18, v19);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v31);
LABEL_20:
  v20 = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v27);
  wil::details::shared_buffer::reset(&v26);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
  if ( v23 == 1 )
  {
    v23 = 2;
    v15 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &ActivityId);
  }
  v23 = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  return v5;
}
