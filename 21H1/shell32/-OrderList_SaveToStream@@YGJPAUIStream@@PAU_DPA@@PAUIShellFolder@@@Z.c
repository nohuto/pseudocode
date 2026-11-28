/*
 * XREFs of ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8
 * Callers:
 *     ?Save@CISFBand@@UAGJPAUIStream@@H@Z @ 0x69CCF200 (-Save@CISFBand@@UAGJPAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD0058 (-_IStreamFromOrderList@CISFBand@@IAEJPAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80 (-_SaveOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DPA_Clone@8 @ 0x69CED980 (_DPA_Clone@8.c)
 *     _DPA_SaveStream@16 @ 0x69CEDE50 (_DPA_SaveStream@16.c)
 */

HRESULT __userpurge OrderList_SaveToStream@<eax>(
        struct _DPA *a1@<edx>,
        IStream *a2@<ecx>,
        struct IStream *a3,
        struct _DPA *a4,
        struct IShellFolder *a5)
{
  HRESULT v5; // esi
  struct _DPA *v6; // ebx
  LPARAM v8; // [esp-4h] [ebp-3Ch]
  int lParam; // [esp+10h] [ebp-28h] BYREF
  struct IStream *lParam_4; // [esp+14h] [ebp-24h] BYREF
  void *pvInstData[5]; // [esp+18h] [ebp-20h] BYREF
  _DWORD pv[2]; // [esp+2Ch] [ebp-Ch] BYREF

  v5 = -2147024882;
  v6 = DPA_Clone(a1, 0);
  if ( v6 )
  {
    lParam_4 = a3;
    memset(pvInstData, 0, sizeof(pvInstData));
    if ( a3 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))a3->AddRef)(a3->AddRef, a3);
    lParam = 0;
    LODWORD(v8) = &lParam;
    DPA_Sort(v6, OrderItem_Compare, v8);
    pv[0] = 8;
    pv[1] = 2;
    v5 = IStream_Write(a2, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, void **))lParam_4->QueryInterface)(
          lParam_4->QueryInterface,
          lParam_4,
          &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      v5 = g_pfn_DPA_SaveStream(v6, (PFNDPASTREAM)OrderItem_SaveToStream, a2, pvInstData[0]);
      SafeRelease<IBrowserProgressSessionProvider>((int *)pvInstData);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&lParam_4);
    DPA_Destroy(v6);
  }
  return v5;
}
