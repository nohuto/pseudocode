/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A38A4
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UAGJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A3270 (-FindElementFromQuery@CSoftLandingUiaSearch@@UAGJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SGXXZ @ 0x103A3180 (-FailedToFindRootWindow@SoftLandingTelemetry@@SGXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SGXXZ @ 0x103A31D0 (-FailedToFindUiaElement@SoftLandingTelemetry@@SGXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SGXXZ @ 0x103A3220 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SGXXZ.c)
 *     ?IsWindowCloaked@@YG_NPAUHWND__@@@Z @ 0x103A3453 (-IsWindowCloaked@@YG_NPAUHWND__@@@Z.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAUHWND__@@PAPAUIUIAutomationElement@@@Z @ 0x103A3A73 (-_FindWindowElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAUHWND__.c)
 */

int __thiscall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  int v5; // edi
  const WCHAR *v6; // ecx
  const WCHAR *v7; // eax
  HWND v8; // ebx
  HWND Window; // eax
  HWND v10; // esi
  struct IUIAutomationElement *v11; // eax
  unsigned int v13; // [esp+20h] [ebp-28h]
  const char *v14; // [esp+24h] [ebp-24h]
  int v15; // [esp+28h] [ebp-20h]
  int v16; // [esp+30h] [ebp-18h] BYREF
  struct IUIAutomationElement *v17; // [esp+34h] [ebp-14h] BYREF
  LPCWSTR lpszWindow; // [esp+38h] [ebp-10h] BYREF
  LPCWSTR lpszClass; // [esp+3Ch] [ebp-Ch] BYREF
  int v20; // [esp+40h] [ebp-8h] BYREF
  CSoftLandingUiaSearch *v21; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v21 = this;
  *a4 = 0;
  v16 = 0;
  *a5 = 0;
  v5 = -2147024809;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(
         a3->lpVtbl->GetCount,
         a3,
         &v20) >= 0 )
  {
    if ( v20 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, _DWORD, GUID *, int *))a3->lpVtbl->GetAt)(
             a3->lpVtbl->GetAt,
             a3,
             0,
             &_GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
             &v16) >= 0
        && !(*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 12))(
              *(_DWORD *)(*(_DWORD *)v16 + 12),
              v16)
        && (*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 16))(*(_DWORD *)(*(_DWORD *)v16 + 16), v16) )
      {
        lpszWindow = 0;
        lpszClass = 0;
        (*(void (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v16 + 32))(
          *(_DWORD *)(*(_DWORD *)v16 + 32),
          v16,
          &lpszWindow);
        (*(void (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v16 + 36))(
          *(_DWORD *)(*(_DWORD *)v16 + 36),
          v16,
          &lpszClass);
        v6 = lpszWindow;
        v7 = lpszClass;
        if ( lpszWindow || lpszClass )
        {
          v5 = -2147319765;
          v8 = 0;
          while ( 1 )
          {
            Window = FindWindowExW(0, v8, v7, v6);
            v10 = Window;
            if ( Window && IsWindowVisible(Window) && !IsWindowCloaked(v10) )
            {
              v17 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
              if ( CSoftLandingUiaSearch::_FindWindowElement(v21, a2, a3, v10, &v17) >= 0 )
              {
                v5 = 0;
                v11 = v17;
                v17 = 0;
                *a4 = v11;
                *a5 = v10;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
                goto LABEL_21;
              }
              SoftLandingTelemetry::FailedToGetUiaForWindow();
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
            }
            else if ( !v8 )
            {
              SoftLandingTelemetry::FailedToFindRootWindow();
            }
            v8 = v10;
            if ( !v10 )
              break;
            v6 = lpszWindow;
            v7 = lpszClass;
          }
          SoftLandingTelemetry::FailedToFindUiaElement();
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            69,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
            (void *)0x80070057,
            v13,
            v14,
            v15);
        }
      }
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v5;
}
