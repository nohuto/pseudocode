/*
 * XREFs of ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x180133504
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180003C44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18003BA3C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSDropTarget::GetDefaultAffectForSyncRoot(
        CFSDropTarget *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 *ppv; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  ppv = (__int64 *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) && Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(this) )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(ppv);
    CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, (LPVOID *)ppv);
  }
  v7 = *ppv;
  if ( *ppv )
  {
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           a3,
           &v13,
           0LL,
           0LL) < 0 )
    {
      v8 = 2;
    }
    else
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)*ppv + 32LL))(
             *ppv,
             a4,
             &v12,
             0LL,
             0LL) < 0 )
        v8 = 1;
      else
        v8 = ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v12) == 0) + 1;
      v9 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return 2;
  }
  return v8;
}
