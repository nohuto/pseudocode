/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801CF4F0
 * Callers:
 *     ClearQuickLinksForShare @ 0x1801CF7B4 (ClearQuickLinksForShare.c)
 * Callees:
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1801CF978 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeserializeQuickLink(HGLOBAL hGlobal, struct QUICK_LINK_INFO_PRIV *a2)
{
  HRESULT v4; // ebx
  LPSTREAM v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  int v8; // eax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+80h] [rbp+40h] BYREF
  LPSTREAM ppstm; // [rsp+88h] [rbp+48h] BYREF

  memset_0(a2, 0, 0x58uLL);
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
           ppv,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v12);
    if ( v4 >= 0 )
    {
      ppstm = 0LL;
      v4 = CreateStreamOnHGlobal(hGlobal, 0, &ppstm);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v12 + 40LL))(v12, ppstm);
      v5 = ppstm;
      if ( ppstm )
      {
        ppstm = 0LL;
        ((void (__fastcall *)(LPSTREAM))v5->Release)(v5);
      }
    }
    v6 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &ppv,
             L"appId",
             (char *)a2 + 32);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &ppv,
               L"acId",
               (char *)a2 + 48);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &ppv,
                 L"packageId",
                 (char *)a2 + 40);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(&ppv, L"Title", a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              L"Application",
              (char *)a2 + 8);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              L"IconReference",
              (char *)a2 + 16);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              L"targetId",
              (char *)a2 + 24);
            v7 = ppv;
            *((_DWORD *)a2 + 20) = 0;
            pvar.vt = 0;
            v8 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   L"activationCount",
                   &pvar);
            if ( v8 >= 0 )
            {
              if ( !pvar.vt )
                v8 = -2147023728;
              if ( v8 >= 0 && pvar.vt == 19 )
                *((_DWORD *)a2 + 20) = pvar.lVal;
            }
            PropVariantClear(&pvar);
            v9 = ppv;
            *((_QWORD *)a2 + 8) = 0LL;
            *((_DWORD *)a2 + 14) = 0;
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   L"dataPackageFormats",
                   &pvar) >= 0 )
              PropVariantToStringVectorAlloc(&pvar, (PWSTR **)a2 + 8, (ULONG *)a2 + 14);
            PropVariantClear(&pvar);
            v10 = ppv;
            *((_QWORD *)a2 + 9) = 0LL;
            *((_DWORD *)a2 + 15) = 0;
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   L"fileExtensions",
                   &pvar) >= 0 )
              PropVariantToStringVectorAlloc(&pvar, (PWSTR **)a2 + 9, (ULONG *)a2 + 15);
            PropVariantClear(&pvar);
          }
        }
      }
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}
