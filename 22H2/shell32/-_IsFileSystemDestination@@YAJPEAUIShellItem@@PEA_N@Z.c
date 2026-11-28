/*
 * XREFs of ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18046A638
 * Callers:
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180464CB0 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180226318 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180464364 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _IsFileSystemDestination(struct IShellItem *a1, bool *a2)
{
  int v4; // edi
  const struct _GUID *v5; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000000LL, &v7);
  if ( v4 >= 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( (unsigned int)IsLibrary(a1) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
      if ( (int)GetDefaultSaveLocationFromItem(a1, v5, &v8) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x40000000LL, &v7);
        if ( v4 >= 0 && (v7 & 0x40000000) != 0 )
          *a2 = 1;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)v4;
}
