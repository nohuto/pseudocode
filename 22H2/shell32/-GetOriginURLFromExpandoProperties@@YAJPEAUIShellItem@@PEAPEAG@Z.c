/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180376714
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180376F8C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18037661C (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetOriginURLFromExpandoProperties(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  HRESULT NamedPropertyStoreFromPropVariant; // ebx
  const struct _GUID *v6; // rdx
  void *v7; // rcx
  void *v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  NamedPropertyStoreFromPropVariant = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                                        a1,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &v10);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    pvar.vt = 0;
    NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v10 + 104LL))(
                                          v10,
                                          &PKEY_ExpandoProperties,
                                          &pvar);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      v9 = 0LL;
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant(&pvar, v6, &v9);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        propvar.vt = 0;
        NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
                                              v9,
                                              L"OriginURL",
                                              &propvar);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)NamedPropertyStoreFromPropVariant;
}
