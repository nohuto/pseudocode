/*
 * XREFs of ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B294C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800425C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180062314 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800B2A28 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUIThreadThumbnailCache(const struct _GUID *a1, void **a2)
{
  HRESULT Instance; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-20h] BYREF

  Instance = CachedSTAObject_QueryInterface(g_tlsUIThumbnailCache, &v5, &GUID_f676c15d_596a_4ce2_8234_33996f445db1, a2);
  if ( Instance == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_7efc002a_071f_4ce7_b265_f4b4263d2fd2,
                 0LL,
                 1u,
                 &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      if ( v5 )
        CachedSTAObject_SetObject(g_tlsUIThumbnailCache, ppv);
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                   ppv,
                   &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                   a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Instance;
}
