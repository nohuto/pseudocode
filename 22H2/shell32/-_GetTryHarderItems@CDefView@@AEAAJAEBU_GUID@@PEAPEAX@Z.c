/*
 * XREFs of ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021C6D0
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800890E0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215E50 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802168B4 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_GetTryHarderItems(CDefView *this, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  struct IObjectCollection *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v8);
  if ( Instance >= 0 )
  {
    Instance = CDefView::_AddTryHarderCustom(this, v8);
    if ( Instance >= 0 )
    {
      Instance = CDefView::_AddTryHarderInternetSearch((IUnknown **)this, v8, L"DRT");
      if ( Instance >= 0 )
      {
        if ( ((int (__fastcall *)(struct IObjectCollection *, int *))v8->lpVtbl->GetCount)(v8, &v9) >= 0 && v9 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                       v8,
                       a2,
                       a3);
        else
          Instance = -2147467259;
      }
    }
    ((void (__fastcall *)(struct IObjectCollection *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
