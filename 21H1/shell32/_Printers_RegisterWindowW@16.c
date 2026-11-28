/*
 * XREFs of _Printers_RegisterWindowW@16 @ 0x69A364F0
 * Callers:
 *     <none>
 * Callees:
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 */

int __stdcall Printers_RegisterWindowW(_WORD *a1, int a2, _DWORD *a3, HWND *a4)
{
  int v4; // ebx
  HRESULT v5; // esi
  int v6; // ecx
  HWND v7; // esi
  uintptr_t v9; // [esp-4h] [ebp-24h]
  HWND v10; // [esp+0h] [ebp-20h]
  struct tagPOINT *v11; // [esp+4h] [ebp-1Ch]
  HWND *v12; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  struct tagPOINT v14; // [esp+18h] [ebp-8h]

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  pv = 0;
  if ( a1 && *a1 )
  {
    v5 = CoInitializeEx(0, 6u);
    LOBYTE(v4) = ParsePrinterNameEx((int)&pv, (int)a1, v5, v6, a2, v6) >= 0;
    if ( v5 >= 0 )
      CoUninitialize();
    v7 = (HWND)pv;
LABEL_6:
    if ( !v4 )
      return v4;
    goto LABEL_7;
  }
  v7 = (HWND)SHCloneSpecialIDList(0, 4, 0);
  if ( !v7 )
    goto LABEL_6;
  v4 = 1;
LABEL_7:
  Stub_GetPosition(0, 0, (tagPOINT *)&pv, v10, v11);
  LODWORD(v9) = v14.x;
  Stub_EnsureUniqueStubWithParent(v7, (HWND)1, a4, (unsigned int)pv, v9, v12);
  if ( *a4 )
    *a3 = 1;
  CoTaskMemFree(v7);
  return v4;
}
