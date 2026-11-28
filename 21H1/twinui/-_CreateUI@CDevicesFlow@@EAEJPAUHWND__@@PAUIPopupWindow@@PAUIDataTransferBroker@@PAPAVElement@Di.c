/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149D26 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DE_ea_10149D26.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CGJPAPAUIUnknown@@@Z @ 0x1036DBDD (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CG.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CGJPAPAUIUnknown@@@Z @ 0x1036DC3B (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CGJPAPAUIUn.c)
 *     _WPP_SF_dqq@28 @ 0x1036FB2D (_WPP_SF_dqq@28.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __thiscall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  int v5; // ebx
  _DWORD *v6; // esi
  int v7; // eax
  const unsigned __int16 *v8; // edi
  int v9; // eax
  int v10; // eax
  HRESULT v11; // eax
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-14h] BYREF
  CDevicesFlow *v14; // [esp+10h] [ebp-10h]
  _DWORD **v15; // [esp+14h] [ebp-Ch] BYREF
  int v16; // [esp+18h] [ebp-8h] BYREF
  struct DirectUI::Element *v17; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  v14 = this;
  *a5 = 0;
  v6 = (_DWORD *)((char *)this + 40);
  v17 = 0;
  v7 = *((_DWORD *)this + 10);
  if ( !v7 || v7 == 255 )
  {
    v8 = L"DeviceHierarchy";
  }
  else
  {
    v8 = L"DevicesUI";
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 && v10 != 6 )
      {
        v5 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v17);
      v11 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&v17);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v17);
      v11 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&v17);
    }
    this = v14;
    v5 = v11;
  }
  if ( v5 >= 0 )
  {
    v15 = 0;
    v13 = v17;
    v16 = (int)this - 16;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
           &v16,
           &v13,
           (int *)&v15,
           v6);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, unsigned int))(*(_DWORD *)a3 + 160))(
             *(_DWORD *)(*(_DWORD *)a3 + 160),
             a3,
             v15 != 0 ? (unsigned int)(v15 + 2) : 0);
      if ( v5 >= 0 )
      {
        v5 = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
               v8,
               0,
               0,
               0,
               &v13);
        if ( v5 >= 0 )
        {
          v16 = 0;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
          v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v15)(
                 **v15,
                 v15,
                 &_GUID_00000000_0000_0000_c000_000000000046,
                 &v16);
          if ( v5 >= 0 )
          {
            (*(void (__thiscall **)(struct DirectUI::Element *, HWND, _DWORD, struct IPopupWindow *, struct IDataTransferBroker *, int))(*(_DWORD *)v13 + 180))(
              v13,
              a2,
              *((_DWORD *)v14 + 2),
              a3,
              a4,
              v16);
            DirectUI::Element::SetVisible(v13, 1);
            *a5 = v13;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          0xBu,
          &WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          v5,
          (char)a2,
          (char)a3);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v17);
  return v5;
}
