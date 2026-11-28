/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x102C66CB (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_102C66CB.c)
 *     ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E30 (-SetContent@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E7D (-SetTitle@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AAEJXZ @ 0x103B3C1B (-_AddDialogButtons@CStorageLibraryUI@@AAEJXZ.c)
 */

int __thiscall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        HWND a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  CMessageDialogHelper **v6; // edi
  int v7; // esi
  enum tagCOWAIT_FLAGS v8; // ecx
  unsigned __int16 *v10[3]; // [esp+Ch] [ebp-38h] BYREF
  unsigned __int16 *v11[3]; // [esp+18h] [ebp-2Ch] BYREF
  char v12[4]; // [esp+24h] [ebp-20h] BYREF
  int v13; // [esp+28h] [ebp-1Ch]
  int v14; // [esp+2Ch] [ebp-18h]
  int v15; // [esp+30h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-10h]
  int v17; // [esp+38h] [ebp-Ch]
  int v18; // [esp+3Ch] [ebp-8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+40h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v6 = (CMessageDialogHelper **)((char *)this + 60);
  v18 = 1;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         &a2,
         &v18,
         (int *)this + 15);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v7 >= 0 )
  {
    memset(v10, 0, sizeof(v10));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)v10,
           (HMODULE)&_ImageBase,
           0x3E4u);
    if ( v7 >= 0 )
    {
      v7 = CMessageDialogHelper::SetTitle(*v6, v10[0]);
      if ( v7 >= 0 )
      {
        *(_DWORD *)v12 = 0;
        v13 = 0;
        v14 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
        v13 = -1;
        v14 = -1;
        v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, char *))a4->lpVtbl->GetDisplayName)(
               a4->lpVtbl->GetDisplayName,
               a4,
               -2146959359,
               v12);
        if ( v7 >= 0 )
        {
          v15 = 0;
          v16 = 0;
          v17 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
          v16 = -1;
          v17 = -1;
          v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, int *))a3->lpVtbl->GetDisplayName)(
                 a3->lpVtbl->GetDisplayName,
                 a3,
                 -2146959359,
                 &v15);
          if ( v7 >= 0 )
          {
            memset(v11, 0, sizeof(v11));
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   (int)v11,
                   (HMODULE)&_ImageBase,
                   0x3E8u,
                   *(_DWORD *)v12,
                   v15);
            if ( v7 >= 0 )
            {
              v7 = CMessageDialogHelper::SetContent(*v6, v11[0]);
              if ( v7 >= 0 )
              {
                v7 = CStorageLibraryUI::_AddDialogButtons((CMessageDialogHelper **)this);
                if ( v7 >= 0 )
                {
                  v7 = CMessageDialogHelper::ShowMessageDialogAndWait(*v6, v8);
                  if ( v7 >= 0 )
                    *a5 = *((_DWORD *)*v6 + 10) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  }
  return v7;
}
