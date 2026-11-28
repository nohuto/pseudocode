/*
 * XREFs of ?get_accParent@CAccessible@@UAGJPAPAUIDispatch@@@Z @ 0x69CDE730
 * Callers:
 *     ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF (-_GetAccName@CAccessible@@AAEJPAPAG@Z.c)
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAccessible::get_accParent(CAccessible *this, struct IDispatch **ppvOut)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  void *v7; // eax
  HWND Parent; // eax
  int v9; // ecx
  IUnknown *punk; // [esp+Ch] [ebp-34h] BYREF
  void *v11; // [esp+10h] [ebp-30h] BYREF
  void *v12; // [esp+14h] [ebp-2Ch] BYREF
  HWND hwnd; // [esp+18h] [ebp-28h] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-24h] BYREF
  char v15[4]; // [esp+20h] [ebp-20h] BYREF
  char v16[4]; // [esp+24h] [ebp-1Ch] BYREF
  VARIANTARG pvarg; // [esp+28h] [ebp-18h] BYREF
  int v18; // [esp+38h] [ebp-8h] BYREF

  hwnd = (HWND)this;
  v2 = -2147352573;
  *ppvOut = 0;
  v3 = (*((_DWORD *)this + 18) >> 1) & 7;
  v12 = ppvOut;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 2 )
        return IUnknown_QueryService(
                 *((IUnknown **)this + 11),
                 (const GUID *const)&SID_SMenuPopup,
                 &_GUID_00020400_0000_0000_c000_000000000046,
                 (void **)ppvOut);
      return v2;
    }
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, IUnknown **))(**((_DWORD **)this + 11) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 11) + 24),
           *((_DWORD *)this + 11),
           &_GUID_00000000_0000_0000_c000_000000000046,
           &punk) < 0 )
      return v2;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_SMenuBandParent,
           &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
           &v11) >= 0 )
    {
      pvarg.vt = 3;
      memset(&pvarg.decVal.scale, 0, 14);
      v2 = (*(int (__thiscall **)(_DWORD, void *, VARIANTARG *))(*(_DWORD *)v11 + 72))(
             *(_DWORD *)(*(_DWORD *)v11 + 72),
             v11,
             &pvarg);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, LONG, LONG, void *))(*(_DWORD *)v11 + 36))(
               *(_DWORD *)(*(_DWORD *)v11 + 36),
               v11,
               *(_DWORD *)&pvarg.vt,
               pvarg.decVal.Hi32,
               pvarg.lVal,
               pvarg.cyVal.Hi,
               v12);
      VariantClear(&pvarg);
      v7 = v11;
LABEL_14:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
LABEL_22:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      return v2;
    }
    v2 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ITopViewHost,
           &_GUID_00000114_0000_0000_c000_000000000046,
           &v12);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             &hwnd);
      if ( v2 >= 0 )
        v2 = AccessibleObjectFromWindow(hwnd, 0, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppvOut);
      v7 = v12;
      goto LABEL_14;
    }
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, char *, char *, int *))(**((_DWORD **)hwnd + 11) + 28))(
           *(_DWORD *)(**((_DWORD **)hwnd + 11) + 28),
           *((_DWORD *)hwnd + 11),
           &v14,
           v15,
           v16,
           &v18) >= 0
      && *((_DWORD *)hwnd + 12)
      && v18 )
    {
      if ( IUnknown_GetWindow(*((IUnknown **)hwnd + 12), &hwnd) < 0 )
        goto LABEL_21;
      Parent = GetParent(hwnd);
      v2 = AccessibleObjectFromWindow(Parent, 0, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppvOut);
    }
    if ( v2 >= 0 )
      goto LABEL_22;
LABEL_21:
    *ppvOut = 0;
    v2 = 1;
    goto LABEL_22;
  }
  v9 = *((_DWORD *)this + 5);
  if ( !v9 )
    return v2;
  return (*(int (__thiscall **)(_DWORD, int, struct IDispatch **))(*(_DWORD *)v9 + 28))(
           *(_DWORD *)(*(_DWORD *)v9 + 28),
           v9,
           ppvOut);
}
