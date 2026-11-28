/*
 * XREFs of ?Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x101A47FB
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A3FA0 (-Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A32D6 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV-$Co.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A3306 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YGJPAVCHostedFlow@@PAVWeakRef@01@@Z @ 0x101A3525 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YGJPAVCHostedFlow@@PAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YG?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x101A4C83 (-WinRtPlacementToFlyoutPlacement@@YG-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

HRESULT __thiscall CHostedFlow::Show(
        CHostedFlow *this,
        const unsigned __int16 *a2,
        HSTRING a3,
        IUnknown **a4,
        struct IUnknown *punk)
{
  HRESULT Window; // edi
  int *v6; // edi
  int v7; // esi
  int v8; // eax
  enum AgileReferenceOptions v9; // ecx
  IUnknown *v10; // edi
  IUnknown_vtbl *v11; // esi
  PCWSTR StringRawBuffer; // eax
  int *v13; // eax
  CHostedFlow *v14; // esi
  IUnknown **v15; // ebx
  int v17; // [esp-Ch] [ebp-7Ch]
  IUnknown **v18; // [esp-Ch] [ebp-7Ch]
  int v19; // [esp-8h] [ebp-78h]
  int v20; // [esp+8h] [ebp-68h] BYREF
  HWND phwnd; // [esp+Ch] [ebp-64h] BYREF
  int v22; // [esp+10h] [ebp-60h] BYREF
  HWND hWnd; // [esp+14h] [ebp-5Ch] BYREF
  IUnknown **v24; // [esp+18h] [ebp-58h]
  void *v25; // [esp+1Ch] [ebp-54h] BYREF
  HSTRING string; // [esp+20h] [ebp-50h] BYREF
  PCWSTR pszItem; // [esp+24h] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-48h] BYREF
  IUnknown *punkSite; // [esp+2Ch] [ebp-44h] BYREF
  DirectUI::Element *v30; // [esp+30h] [ebp-40h] BYREF
  CHostedFlow *v31; // [esp+34h] [ebp-3Ch] BYREF
  IUnknown *v32; // [esp+38h] [ebp-38h] BYREF
  tagRECT Rect; // [esp+3Ch] [ebp-34h] BYREF
  _DWORD v34[4]; // [esp+4Ch] [ebp-24h] BYREF
  float v35; // [esp+5Ch] [ebp-14h] BYREF
  float v36; // [esp+60h] [ebp-10h]
  float v37; // [esp+64h] [ebp-Ch]
  float v38; // [esp+68h] [ebp-8h]

  pszItem = (PCWSTR)a2;
  string = a3;
  v24 = a4;
  v31 = this;
  Window = AgileGitPtr::Initialize(
             (CHostedFlow *)((char *)this + 40),
             (enum AgileReferenceOptions)a4,
             &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
             punk);
  if ( Window >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    Window = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( Window >= 0 )
    {
      Window = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 4096);
      if ( Window >= 0 )
      {
        v25 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        Window = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   pszItem,
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v25);
        if ( Window >= 0 )
        {
          Window = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, float *))punk->__vftable[2].QueryInterface)(
                     punk->__vftable[2].QueryInterface,
                     punk,
                     &v35);
          if ( Window >= 0 )
          {
            Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, int *))punk->__vftable[2].AddRef)(
                       punk->__vftable[2].AddRef,
                       punk,
                       &v22);
            if ( Window >= 0 )
            {
              Window = IUnknown_GetWindow(punk, &phwnd);
              if ( Window >= 0 )
              {
                v34[0] = (int)v35;
                v34[1] = (int)v36;
                v34[2] = (int)(v35 + v37);
                punkSite = 0;
                v6 = (int *)ppv;
                v34[3] = (int)(v36 + v38);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punkSite);
                v7 = *v6;
                v8 = WinRtPlacementToFlyoutPlacement(v22, v25, &punkSite);
                Window = (*(int (__thiscall **)(_DWORD, int *, HWND, _DWORD *, int, int, int))(v7 + 28))(
                           *(_DWORD *)(v7 + 28),
                           v6,
                           phwnd,
                           v34,
                           v8,
                           v17,
                           v19);
                if ( Window >= 0 )
                {
                  Window = AgileGitPtr::Initialize(
                             (CHostedFlow *)((char *)v31 + 44),
                             v9,
                             &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             punkSite);
                  if ( Window >= 0 )
                  {
                    Window = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, unsigned int))punk->__vftable[3].QueryInterface)(
                               punk->__vftable[3].QueryInterface,
                               punk,
                               v31 != 0 ? (unsigned int)v31 + 20 : 0);
                    if ( Window >= 0 )
                    {
                      Window = IUnknown_GetWindow(punkSite, &hWnd);
                      if ( Window >= 0 )
                      {
                        v32 = 0;
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
                        Window = CoCreateInstance(
                                   &CLSID_HostedApplicationActivationManager,
                                   0,
                                   1u,
                                   &_GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                   (LPVOID *)&v32);
                        if ( Window >= 0 )
                        {
                          Window = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, HWND, int, int))v32->__vftable[1].QueryInterface)(
                                     v32->__vftable[1].QueryInterface,
                                     v32,
                                     &GUID_NULL,
                                     hWnd,
                                     2,
                                     0x1000000);
                          if ( Window >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v30 = 0;
                            IUnknown_SetSite(v32, (IUnknown *)v31 + 2);
                            v10 = v32;
                            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
                            v11 = v10->__vftable;
                            v18 = v24;
                            StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                            Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, tagRECT *, PCWSTR, PCWSTR, IUnknown **, DirectUI::Element **))v11[1].Release)(
                                       v11[1].Release,
                                       v10,
                                       0,
                                       &Rect,
                                       pszItem,
                                       StringRawBuffer,
                                       v18,
                                       &v30);
                            IUnknown_SetSite(v32, 0);
                            if ( Window >= 0 )
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                         &v30,
                                         (int *)v31 + 13);
                            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
                          }
                        }
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
                        if ( Window >= 0 )
                        {
                          v32 = 0;
                          string = (HSTRING)&v32;
                          v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&string);
                          v14 = v31;
                          Window = Microsoft::WRL::AsWeak<CHostedFlow>((int)v31, v13);
                          if ( Window >= 0 )
                          {
                            v24 = (IUnknown **)((char *)v14 + 52);
                            Window = (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown *))(**((_DWORD **)v14 + 13) + 64))(
                                       *(_DWORD *)(**((_DWORD **)v14 + 13) + 64),
                                       *((_DWORD *)v14 + 13),
                                       v32);
                            if ( Window >= 0 )
                            {
                              v31 = 0;
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                         v24,
                                         (int *)&v31);
                              if ( Window >= 0 )
                              {
                                v30 = 0;
                                Window = (*(int (__thiscall **)(_DWORD, CHostedFlow *, DirectUI::Element **))(*(_DWORD *)v31 + 12))(
                                           *(_DWORD *)(*(_DWORD *)v31 + 12),
                                           v31,
                                           &v30);
                                if ( Window >= 0 )
                                {
                                  Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, HSTRING *, int *))punk->__vftable[2].Release)(
                                             punk->__vftable[2].Release,
                                             punk,
                                             &string,
                                             &v20);
                                  if ( Window >= 0 )
                                  {
                                    Window = GetScaleFactorForWindow(hWnd, &pszItem);
                                    if ( Window >= 0 )
                                    {
                                      Window = DirectUI::Element::SetWidth(v30, (int)string * (int)pszItem / 100);
                                      if ( Window >= 0 )
                                      {
                                        Window = DirectUI::Element::SetHeight(v30, v20 * (int)pszItem / 100);
                                        if ( Window >= 0 )
                                        {
                                          Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, DirectUI::Element *))punkSite->__vftable[14].AddRef)(
                                                     punkSite->__vftable[14].AddRef,
                                                     punkSite,
                                                     v30);
                                          if ( Window >= 0 )
                                          {
                                            Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punkSite->__vftable[11].AddRef)(
                                                       punkSite->__vftable[11].AddRef,
                                                       punkSite);
                                            if ( Window >= 0 )
                                            {
                                              v15 = v24;
                                              IUnknown_SetSite(*v24, punkSite);
                                              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD))(*v15)->__vftable[4].AddRef)(
                                                (*v15)->__vftable[4].AddRef,
                                                *v15,
                                                0,
                                                0);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
                            }
                          }
                          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&v32);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punkSite);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return Window;
}
