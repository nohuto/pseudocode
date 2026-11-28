/*
 * XREFs of IconCacheRestore @ 0x180044B50
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x180044380 (SHELL32_IconCacheRestore.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x180044ECC (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180045140 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004519C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x1800451E4 (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x180045250 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800452C8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180061C74 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180074970 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B5D48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18028ED44 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

_BOOL8 __fastcall IconCacheRestore(unsigned int a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // edx
  CIconCache *v5; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    v9,
    "LoadCache");
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v9);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v4) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !(unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      || (int)CIconCache::ReadLocations(v5, ppstm) < 0
      || (int)CIconCache::SetImageListSize(v5) < 0 )
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v5);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    v2 = v3 >= 0;
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, (unsigned int)v3);
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(v9);
  return v2;
}
