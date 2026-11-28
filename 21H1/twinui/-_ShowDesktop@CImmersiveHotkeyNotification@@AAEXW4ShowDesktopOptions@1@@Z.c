/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AAEXW4ShowDesktopOptions@1@@Z @ 0x10281673
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CImmersiveHotkeyNotification::_ShowDesktop(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // edi
  HWND ForegroundWindow; // eax
  int (__thiscall *v4)(_DWORD, PVOID, _DWORD, int); // ecx
  int result; // eax
  RTL_SRWLOCK v6; // eax
  int (__stdcall *v7)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v8; // eax
  bool v9; // bl
  void *v10; // esi
  unsigned int v11; // ebx
  IUnknown *v12; // edi
  RTL_SRWLOCK v13; // eax
  int (__stdcall *v14)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  void *v15; // ecx
  char v16; // bl
  void *v17; // ecx
  int v19; // [esp+14h] [ebp-30h] BYREF
  unsigned int v20; // [esp+18h] [ebp-2Ch] BYREF
  IUnknown *v21; // [esp+1Ch] [ebp-28h] BYREF
  IUnknown *v22; // [esp+20h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-20h] BYREF
  void *ppvOut; // [esp+28h] [ebp-1Ch] BYREF
  void *v25; // [esp+2Ch] [ebp-18h] BYREF
  int v26; // [esp+30h] [ebp-14h]
  bool v27; // [esp+36h] [ebp-Eh]
  bool v28; // [esp+37h] [ebp-Dh]
  int v29; // [esp+40h] [ebp-4h]

  v2 = this;
  v26 = 0;
  v27 = a2 == 0;
  v28 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow )
      goto LABEL_6;
    v28 = v27;
    if ( GetWindowBand(ForegroundWindow, &v20) )
    {
      if ( v20 == 1 )
      {
        v28 = v27;
        goto LABEL_7;
      }
LABEL_6:
      v28 = 1;
    }
  }
LABEL_7:
  if ( (*(int (__thiscall **)(_DWORD, PVOID, int *))(*(_DWORD *)v2[22].Ptr + 28))(
         *(_DWORD *)(*(_DWORD *)v2[22].Ptr + 28),
         v2[22].Ptr,
         &v19) >= 0
    && v19 )
  {
    (*(void (__thiscall **)(_DWORD, PVOID, int))(*(_DWORD *)v2[22].Ptr + 20))(
      *(_DWORD *)(*(_DWORD *)v2[22].Ptr + 20),
      v2[22].Ptr,
      5);
  }
  v4 = *(int (__thiscall **)(_DWORD, PVOID, _DWORD, int))(*(_DWORD *)v2[24].Ptr + 52);
  result = v4(v4, v2[24].Ptr, 0, 4 * !v28 + 1);
  if ( result >= 0 )
  {
    ppvOut = 0;
    v29 = 1;
    v6.Ptr = v2->Ptr;
    punk = 0;
    v7 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v6.Ptr + 4);
    if ( v7 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v2, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    else
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v7)(
        v7,
        v2,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &punk);
    v29 = 2;
    v26 = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    v8 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    LOBYTE(v29) = 0;
    v9 = v8 >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    if ( v9 )
    {
      v21 = 0;
      LOBYTE(v29) = 3;
      v10 = ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
      if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v10 + 56))(
             *(_DWORD *)(*(_DWORD *)v10 + 56),
             v10,
             &v21) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             &v20) >= 0 )
      {
        v11 = 0;
        if ( v20 )
        {
          do
          {
            v22 = 0;
            LOBYTE(v29) = 4;
            v12 = v21;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v22);
            if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, GUID *, IUnknown **))v12->__vftable[1].AddRef)(
                   v12->__vftable[1].AddRef,
                   v12,
                   v11,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &v22) >= 0 )
            {
              punk = 0;
              LOBYTE(v29) = 5;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
              if ( IUnknown_QueryService(
                     v22,
                     &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                     &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                     (void **)&punk) >= 0 )
                ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))punk->__vftable[4].QueryInterface)(
                  punk->__vftable[4].QueryInterface,
                  punk);
              LOBYTE(v29) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
            }
            LOBYTE(v29) = 3;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v22);
            ++v11;
          }
          while ( v11 < v20 );
          v2 = this;
        }
      }
      LOBYTE(v29) = 0;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
    }
    v25 = 0;
    LOBYTE(v29) = 6;
    if ( !v28 )
      goto LABEL_33;
    LOBYTE(v29) = 7;
    v13.Ptr = v2->Ptr;
    v21 = 0;
    v14 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v13.Ptr + 4);
    if ( v14 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v2, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v21);
    else
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v14)(
        v14,
        v2,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &v21);
    v29 = 8;
    v15 = v25;
    v26 = 11;
    if ( v25 )
    {
      v25 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    if ( IUnknown_QueryService(v21, &IID_IRealmActivationHistory, &_GUID_67136e8b_6914_43f0_8f25_05619927d22e, &v25) >= 0 )
      v16 = 1;
    else
LABEL_33:
      v16 = 0;
    v29 = 6;
    if ( (v26 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v21);
    if ( v16 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v25 + 12))(*(_DWORD *)(*(_DWORD *)v25 + 12), v25, 2);
    LOBYTE(v29) = 0;
    v17 = v25;
    if ( v25 )
    {
      v25 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    }
    v29 = -1;
    return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  }
  return result;
}
