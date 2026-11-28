/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D6058
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D0F9C (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3800 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18013D060 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1802AB2B8 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1802AB2B8.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802ABAFC (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802ABB58 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802ABC8C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803D5EC4 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  CMessageDialogHelper **v8; // rdi
  int v9; // ebx
  unsigned int v10; // r8d
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v12; // rax
  unsigned int v13; // r8d
  enum tagCOWAIT_FLAGS v14; // edx
  __int64 v16; // [rsp+30h] [rbp-51h] BYREF
  __int64 v17; // [rsp+38h] [rbp-49h]
  __int64 v18; // [rsp+40h] [rbp-41h]
  __int64 v19; // [rsp+48h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-31h]
  __int64 v21; // [rsp+58h] [rbp-29h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *v23[3]; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int16 *v24[10]; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v25; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v26; // [rsp+E8h] [rbp+67h] BYREF

  v26 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v22, (_RTL_CRITICAL_SECTION *)((char *)this + 72));
  v8 = (CMessageDialogHelper **)((char *)this + 112);
  v25 = 1;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 14,
         &v26,
         &v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  if ( v9 >= 0 )
  {
    memset(v24, 0, 24);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (WCHAR **)v24,
           (HINSTANCE)&_ImageBase,
           996LL);
    if ( v9 >= 0 )
    {
      v9 = CMessageDialogHelper::SetTitle(*v8, (const WCHAR *)v24[0], v10);
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        lpVtbl = a4->lpVtbl;
        v20 = -1LL;
        v21 = -1LL;
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(
               a4,
               2148007937LL,
               &v19);
        if ( v9 >= 0 )
        {
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          v12 = a3->lpVtbl;
          v17 = -1LL;
          v18 = -1LL;
          v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v12->GetDisplayName)(
                 a3,
                 2148007937LL,
                 &v16);
          if ( v9 >= 0 )
          {
            memset(v23, 0, sizeof(v23));
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   (WCHAR **)v23,
                   (HINSTANCE)&_ImageBase,
                   1000LL,
                   v19,
                   v16);
            if ( v9 >= 0 )
            {
              v9 = CMessageDialogHelper::SetContent(*v8, (const WCHAR *)v23[0], v13);
              if ( v9 >= 0 )
              {
                v9 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v9 >= 0 )
                {
                  v9 = CMessageDialogHelper::ShowMessageDialogAndWait(*v8, v14);
                  if ( v9 >= 0 )
                    *a5 = *((_DWORD *)*v8 + 20) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  return (unsigned int)v9;
}
