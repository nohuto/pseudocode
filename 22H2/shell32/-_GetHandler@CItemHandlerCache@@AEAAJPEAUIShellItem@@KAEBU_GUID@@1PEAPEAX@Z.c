/*
 * XREFs of ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x1803E1924
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1803E0C70 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_3 @ 0x180346D48 (BindCtx_SetMode_3.c)
 *     BindCtx_AddObjectParam_13 @ 0x1803E096C (BindCtx_AddObjectParam_13.c)
 */

__int64 __fastcall CItemHandlerCache::_GetHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  CDummyUnknown *v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF

  *a6 = 0LL;
  v10 = BindCtx_SetMode_3((__int64)this, a3, (LPBC *)&v15);
  if ( v10 >= 0 )
  {
    v10 = BindCtx_AddObjectParam_13(v15, v9, v11);
    if ( v10 >= 0 )
    {
      v12 = v15;
      *((_DWORD *)this + 18) = 1;
      v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, const struct _GUID *, const struct _GUID *, void **))a2->lpVtbl->BindToHandler)(
              a2,
              v12,
              a4,
              a5,
              a6);
      *((_DWORD *)this + 18) = 0;
      v10 = v13;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v10;
}
