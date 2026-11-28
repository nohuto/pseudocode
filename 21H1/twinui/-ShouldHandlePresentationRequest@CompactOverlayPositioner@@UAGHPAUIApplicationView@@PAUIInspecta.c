/*
 * XREFs of ?ShouldHandlePresentationRequest@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ED8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

BOOL __stdcall CompactOverlayPositioner::ShouldHandlePresentationRequest(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IInspectable *a3)
{
  BOOL v3; // ebx
  int v5; // [esp+10h] [ebp-18h] BYREF
  int v6; // [esp+14h] [ebp-14h] BYREF
  int v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v3 = 0;
  v6 = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, int *))a3->lpVtbl->QueryInterface)(
         a3->lpVtbl->QueryInterface,
         a3,
         &_GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
         &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6, &v5) < 0 )
    {
      v7[0] = 0;
      LOBYTE(v8) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
      if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 132))(
             *(_DWORD *)(*(_DWORD *)a2 + 132),
             a2,
             v7) >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v7[0] + 12))(*(_DWORD *)(*(_DWORD *)v7[0] + 12), v7[0]) == 6;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
    }
    else
    {
      LOBYTE(v3) = v5 == 1;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v3;
}
