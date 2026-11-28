/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YGJPAPAUIObjectCollection@@@Z @ 0x102635B0 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z @ 0x1026557F (-_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AAEJPAUIImmersiveApplication@@PAUIObjectCollection@@@Z @ 0x10265650 (-_AddImmersiveAppEntry@CShellFeedbackService@@AAEJPAUIImmersiveApplication@@PAUIObjectCollection.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AAEJPAUIImmersiveLauncher@@PAUIObjectCollection@@@Z @ 0x10265775 (-_AddLauncherEntry@CShellFeedbackService@@AAEJPAUIImmersiveLauncher@@PAUIObjectCollection@@@Z.c)
 */

int __stdcall CShellFeedbackService::GetRunningApps(IUnknown **this, struct IObjectArray **a2)
{
  int v2; // esi
  IUnknown **v3; // ebx
  CShellFeedbackService *v4; // ecx
  _DWORD *v5; // eax
  unsigned int v6; // esi
  int v7; // edi
  void *v8; // eax
  void *v9; // esi
  unsigned int i; // ebx
  LPVOID v11; // edi
  CShellFeedbackService *v12; // ecx
  IUnknown *v13; // ecx
  void *v14; // ecx
  unsigned int v16; // [esp+10h] [ebp-28h] BYREF
  void *v17; // [esp+14h] [ebp-24h] BYREF
  struct IImmersiveApplication *v18; // [esp+18h] [ebp-20h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv; // [esp+24h] [ebp-14h] BYREF
  struct IObjectCollection *v22[3]; // [esp+28h] [ebp-10h] BYREF
  int v23; // [esp+34h] [ebp-4h]

  v22[0] = 0;
  *a2 = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v22);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(v22);
  if ( v2 >= 0 )
  {
    ppvOut = 0;
    LOBYTE(v23) = 1;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppvOut);
    v3 = this;
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IClassicWindowManager,
           &_GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      pv = 0;
      LOBYTE(v23) = 2;
      if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppvOut + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 16),
             ppvOut,
             &pv) >= 0 )
      {
        v5 = pv;
        v6 = 0;
        if ( *(_DWORD *)pv )
        {
          v7 = 0;
          do
          {
            CShellFeedbackService::_AddClassicAppEntry(v4, *(HWND *)(v5[1] + v7), v22[0]);
            v5 = pv;
            v7 += 12;
            ++v6;
          }
          while ( v6 < *(_DWORD *)pv );
        }
      }
      LOBYTE(v23) = 4;
      v8 = pv;
      pv = 0;
      CoTaskMemFree(v8);
      LOBYTE(v23) = 1;
    }
    v17 = 0;
    LOBYTE(v23) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v17) >= 0 )
    {
      pv = 0;
      LOBYTE(v23) = 6;
      v9 = v17;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
      if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             &pv) >= 0
        && (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)pv + 12))(
             *(_DWORD *)(*(_DWORD *)pv + 12),
             pv,
             &v16) >= 0 )
      {
        for ( i = 0; i < v16; ++i )
        {
          v18 = 0;
          LOBYTE(v23) = 7;
          v11 = pv;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, GUID *, struct IImmersiveApplication **))(*(_DWORD *)v11 + 16))(
                 *(_DWORD *)(*(_DWORD *)v11 + 16),
                 v11,
                 i,
                 &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v18) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v12, v18, v22[0]);
          LOBYTE(v23) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        }
        v3 = this;
      }
      LOBYTE(v23) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
    }
    punk = 0;
    LOBYTE(v23) = 8;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&punk);
    if ( IUnknown_QueryService(
           *(v3 - 9),
           (const GUID *const)&SID_ImmersiveLauncher,
           &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&punk) >= 0 )
      CShellFeedbackService::_AddLauncherEntry((CShellFeedbackService *)(v3 - 11), punk, v22[0]);
    LOBYTE(v23) = 5;
    v13 = punk;
    if ( punk )
    {
      punk = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v13->Release)(v13->Release, v13);
    }
    LOBYTE(v23) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    LOBYTE(v23) = 0;
    v14 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, GUID *, struct IObjectArray **))v22[0]->lpVtbl->QueryInterface)(
           v22[0]->lpVtbl->QueryInterface,
           v22[0],
           &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  v23 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v22);
  return v2;
}
