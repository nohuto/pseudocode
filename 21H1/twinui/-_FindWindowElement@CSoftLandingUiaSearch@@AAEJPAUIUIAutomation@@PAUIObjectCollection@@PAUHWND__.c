/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAUHWND__@@PAPAUIUIAutomationElement@@@Z @ 0x103A3A73
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A38A4 (-_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAut.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObjectCollection@@IPAPAU3@@Z @ 0x103A3675 (-_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObj.c)
 */

int __thiscall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        HWND a4,
        struct IUIAutomationElement **a5)
{
  void *v5; // eax
  int ChildElement; // esi
  void *v7; // eax
  struct IUIAutomationElement *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  int v14; // [esp+10h] [ebp-8h] BYREF
  struct IUIAutomationElement *v15; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, UIA_HWND, IUIAutomationElement **), struct IUIAutomation *, HWND, struct IUIAutomationElement **))a2->lpVtbl->ElementFromHandle)(
                 a2->lpVtbl->ElementFromHandle,
                 a2,
                 a4,
                 &v15);
  ChildElement = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v7 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(
                   a3->lpVtbl->GetCount,
                   a3,
                   &v14);
    ChildElement = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        121,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
        v7,
        v10,
        v11,
        v12);
      goto LABEL_10;
    }
    if ( v14 == 1 )
    {
      v8 = v15;
      v15 = 0;
      *a5 = v8;
    }
    else
    {
      ChildElement = CSoftLandingUiaSearch::_FindChildElement(this, a2, v15, a3, 1u, a5);
      if ( ChildElement < 0 )
        goto LABEL_10;
    }
    ChildElement = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    117,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    v5,
    v10,
    v11,
    v12);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return ChildElement;
}
