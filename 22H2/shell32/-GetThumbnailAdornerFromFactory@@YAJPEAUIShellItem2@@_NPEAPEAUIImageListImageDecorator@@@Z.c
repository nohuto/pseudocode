/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A34C
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A2C4 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x1802CAE00 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800254C8 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180062314 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800B2A28 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  unsigned int v4; // ebp
  const struct _GUID *v6; // rcx
  int Instance; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  Instance = CachedSTAObject_QueryInterface(
               g_tlsThumbnailAdornerFactory,
               &v9,
               &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
               (void **)&v10);
  if ( Instance == 1 )
  {
    Instance = CThumbnailAdornerFactory::CreateInstance(v6, (void **)&v10);
    if ( Instance < 0 )
      goto LABEL_4;
    if ( v9 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v10);
  }
  if ( Instance >= 0 )
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))v10->lpVtbl[1].QueryInterface)(
                 v10,
                 a1,
                 v4,
                 a3);
LABEL_4:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return (unsigned int)Instance;
}
