/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803C3A50
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803C3848 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803C35BC (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        HWND a4,
        struct IUIAutomationElement **a5)
{
  int v9; // eax
  int ChildElement; // ebx
  __int64 v11; // rdx
  struct IUIAutomationElement *v12; // rcx
  struct IUIAutomationElement *v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  v9 = ((__int64 (__fastcall *)(struct IUIAutomation *, HWND, struct IUIAutomationElement **))a2->lpVtbl->ElementFromHandle)(
         a2,
         a4,
         v14);
  ChildElement = v9;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v16);
    ChildElement = v9;
    if ( v9 >= 0 )
    {
      if ( v16 == 1 )
      {
        v12 = v14[0];
        v14[0] = 0LL;
        *a5 = v12;
      }
      else
      {
        ChildElement = CSoftLandingUiaSearch::_FindChildElement(this, a2, v14[0], a3, 1u, a5);
        if ( ChildElement < 0 )
          goto LABEL_10;
      }
      ChildElement = 0;
      goto LABEL_10;
    }
    v11 = 121LL;
  }
  else
  {
    v11 = 117LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v9);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  return (unsigned int)ChildElement;
}
