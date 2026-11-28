/*
 * XREFs of ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x18020B660
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180207714 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18020C37C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall HasRepeatedFileExtensions(struct IShellItemArray *a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // r14d
  unsigned int i; // esi
  LPCWCH lpString2; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-41h] BYREF
  PROPERTYKEY v9; // [rsp+40h] [rbp-39h] BYREF
  PROPERTYKEY v10; // [rsp+60h] [rbp-19h] BYREF
  __int64 v11; // [rsp+80h] [rbp+7h] BYREF
  __int64 v12; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v13; // [rsp+90h] [rbp+17h] BYREF
  __int64 v14; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+A0h] [rbp+27h] BYREF

  v2 = 0;
  v13 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v13);
  if ( v3 < 0 )
    return 1;
  if ( v13 )
  {
    if ( v13 > 0x96 )
    {
      v2 = 1;
    }
    else
    {
      v4 = 0;
      if ( v13 != 1 )
      {
        do
        {
          if ( v2 )
            break;
          if ( v3 < 0 )
            return 1;
          v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(
                 a1,
                 v4,
                 &v12);
          if ( v3 >= 0 )
          {
            v15 = 0LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v15, v12, 8LL) >= 0 )
            {
              v9 = PKEY_FileExtension;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          &v15,
                          (__int128 *)&v9,
                          (unsigned __int16 **)&lpString1) >= 0 )
              {
                for ( i = v4 + 1; i < v13 && !v2 && v3 >= 0; ++i )
                {
                  v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(
                         a1,
                         i,
                         &v11);
                  if ( v3 >= 0 )
                  {
                    v14 = 0LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, v11, 8LL) >= 0 )
                    {
                      v10 = PKEY_FileExtension;
                      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v14,
                                  (__int128 *)&v10,
                                  (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
                  }
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
          }
          ++v4;
        }
        while ( v4 < v13 - 1 );
      }
    }
  }
  if ( v3 < 0 )
    return 1;
  return v2;
}
