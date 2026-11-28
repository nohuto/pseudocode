/*
 * XREFs of ?_CreateWindow@CFlowBase@@MAEJPAPAUIPopupWindow@@@Z @ 0x1037A740
 * Callers:
 *     ?_CreateWindow@CDevicesFlow@@EAEJPAPAUIPopupWindow@@@Z @ 0x1036F900 (-_CreateWindow@CDevicesFlow@@EAEJPAPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 */

HRESULT __thiscall CFlowBase::_CreateWindow(CFlowBase *this, struct IPopupWindow **a2)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  UINT v4; // eax
  struct IPopupWindow *v5; // eax
  LPVOID ppv; // [esp+10h] [ebp-20Ch] BYREF
  struct IPopupWindow *v9; // [esp+14h] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+18h] [ebp-204h] BYREF

  *a2 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v9 = 0;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, struct IPopupWindow **))(*(_DWORD *)v3 + 44))(
           *(_DWORD *)(*(_DWORD *)v3 + 44),
           v3,
           0,
           &v9);
    if ( v2 >= 0 )
    {
      v4 = (*(int (__thiscall **)(CFlowBase *))(*(_DWORD *)this + 32))(this);
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v4, Buffer, 255) - 1) <= 0xFE )
      {
        v2 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, WCHAR *))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               Buffer);
        if ( v2 >= 0 )
        {
          v5 = v9;
          v9 = 0;
          *a2 = v5;
        }
      }
      else
      {
        v2 = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      11,
      (int)WPP_f28b77be9ab93f99b3320fb9b363a5eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v2,
      (char)*a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
