/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObjectCollection@@IPAPAU3@@Z @ 0x103A3675
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObjectCollection@@IPAPAU3@@Z @ 0x103A3675 (-_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObj.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAUHWND__@@PAPAUIUIAutomationElement@@@Z @ 0x103A3A73 (-_FindWindowElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAUHWND__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObjectCollection@@IPAPAU3@@Z @ 0x103A3675 (-_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObj.c)
 */

int __thiscall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  struct IObjectCollectionVtbl *lpVtbl; // eax
  int v7; // esi
  int v8; // edx
  struct ISoftLandingQueryEntry *v9; // edi
  unsigned int v10; // esi
  struct ISoftLandingQueryEntry *v11; // edi
  struct IUIAutomationElement *v12; // eax
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-2Ch]
  const char *v16; // [esp+4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-24h]
  unsigned int v18; // [esp+Ch] [ebp-20h]
  unsigned int v20; // [esp+14h] [ebp-18h] BYREF
  int v21; // [esp+18h] [ebp-14h] BYREF
  struct IUIAutomationElement *v22; // [esp+1Ch] [ebp-10h] BYREF
  int *v23; // [esp+20h] [ebp-Ch] BYREF
  struct ISoftLandingQueryEntry *v24; // [esp+24h] [ebp-8h] BYREF
  struct IUIAutomationElement *v25; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  *a6 = 0;
  v22 = 0;
  lpVtbl = a4->lpVtbl;
  v23 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))lpVtbl->GetCount)(
         lpVtbl->GetCount,
         a4,
         &v20) < 0
    || a5 >= v20
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23),
        ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, int **))a4->lpVtbl->GetAt)(
          a4->lpVtbl->GetAt,
          a4,
          a5,
          &_GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          &v23) < 0)
    || (*(unsigned __int8 (__thiscall **)(_DWORD, int *))(*v23 + 12))(*(_DWORD *)(*v23 + 12), v23)
    || (*(unsigned __int8 (__thiscall **)(_DWORD, int *))(*v23 + 16))(*(_DWORD *)(*v23 + 16), v23) )
  {
    v7 = -2147024809;
    goto LABEL_28;
  }
  v24 = 0;
  if ( !*((_BYTE *)this + 12) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationTreeWalker **), struct IUIAutomation *, struct ISoftLandingQueryEntry **))a2->lpVtbl->get_ControlViewWalker)(
           a2->lpVtbl->get_ControlViewWalker,
           a2,
           &v24);
    if ( v7 < 0 )
    {
      v8 = 257;
      goto LABEL_11;
    }
LABEL_12:
    v25 = 0;
    v9 = v24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    v7 = (*(int (__thiscall **)(_DWORD, struct ISoftLandingQueryEntry *, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           a3,
           &v25);
    if ( v7 >= 0 )
    {
      v10 = v20 - 1;
      v18 = v20 - 1;
      while ( v25 )
      {
        if ( ElementIsValid(v23, (int)v25) )
        {
          if ( a5 == v10 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v22, (int *)&v25);
LABEL_21:
            v12 = v22;
            v22 = 0;
            *a6 = v12;
            v13 = 0;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
          if ( CSoftLandingUiaSearch::_FindChildElement(this, a2, v25, a4, a5 + 1, &v22) >= 0 )
            goto LABEL_21;
        }
        v21 = 0;
        v11 = v24;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        v7 = (*(int (__thiscall **)(_DWORD, struct ISoftLandingQueryEntry *, struct IUIAutomationElement *, int *))(*(_DWORD *)v11 + 24))(
               *(_DWORD *)(*(_DWORD *)v11 + 24),
               v11,
               v25,
               &v21);
        if ( v7 < 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
          goto LABEL_25;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v25, &v21);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        v10 = v18;
      }
      v13 = -2147319765;
LABEL_24:
      v7 = v13;
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationTreeWalker **), struct IUIAutomation *, struct ISoftLandingQueryEntry **))a2->lpVtbl->get_RawViewWalker)(
         a2->lpVtbl->get_RawViewWalker,
         a2,
         &v24);
  if ( v7 >= 0 )
    goto LABEL_12;
  v8 = 253;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (void *)v7,
    v15,
    v16,
    v17);
LABEL_26:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
LABEL_28:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  return v7;
}
