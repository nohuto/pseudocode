/*
 * XREFs of ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18053E8E0
 * Callers:
 *     ?_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CAKPEAX@Z @ 0x18053EC90 (-_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     DPA_Search @ 0x1801000C0 (DPA_Search.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180121A70 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAEPEAK@Z @ 0x18053E250 (--$GetBlob@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserTileHelper::_s_GetUserTileData(LPCWCH lpString2, unsigned __int8 **a2, LONG *a3)
{
  BYTE **v4; // r15
  HRESULT v6; // esi
  struct _DPA *v7; // rbx
  unsigned int v8; // r14d
  bool v9; // di
  WCHAR *v10; // r15
  bool v11; // di
  void *v12; // rdi
  int v13; // eax
  int inserted; // eax
  void *v15; // rcx
  int v16; // edi
  PVOID Ptr; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-59h] BYREF
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-39h]
  PROPERTYKEY v26; // [rsp+88h] [rbp-29h] BYREF
  PROPERTYKEY v27; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+17h]
  unsigned __int8 **v29; // [rsp+120h] [rbp+6Fh] BYREF
  unsigned int v30; // [rsp+128h] [rbp+77h] BYREF
  void *pFind; // [rsp+130h] [rbp+7Fh] BYREF

  v29 = a2;
  v28 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0;
  v6 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v22);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 88LL))(v22, 0xFFFFFFFFLL, &v21);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v30);
        if ( v6 >= 0 )
        {
          v7 = g_pfn_DPA_Create(4);
          if ( v7 )
          {
            v6 = -2147023728;
            v8 = 0;
            if ( v30 )
            {
              do
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v21 + 32LL))(
                       v21,
                       v8,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &pFind) >= 0 )
                {
                  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v20, (__int64)pFind);
                  lpString1 = 0LL;
                  v26 = PKEY_Identity_InternetSid;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v20,
                              (__int128 *)&v26,
                              (unsigned __int16 **)&lpString1) >= 0 )
                  {
                    v9 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree((LPVOID)lpString1);
                    if ( v9 )
                      goto LABEL_15;
                  }
                  lpString1 = 0LL;
                  v27 = PKEY_Identity_DisplayName;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v20,
                              (__int128 *)&v27,
                              (unsigned __int16 **)&lpString1) < 0 )
                  {
                    v24 = PKEY_SAM_Name;
                    v25 = 2;
                    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v20,
                      &v24,
                      (unsigned __int16 **)&lpString1);
                  }
                  v10 = (WCHAR *)lpString1;
                  if ( lpString1 )
                  {
                    v11 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree(v10);
                    if ( v11 )
                    {
LABEL_15:
                      v12 = pFind;
                      v13 = DPA_Search(
                              v7,
                              pFind,
                              0,
                              (PFNDACOMPARE)CHomeGroupUserTileHelper::_s_CompareUsersByDateModified,
                              0LL,
                              3u);
                      inserted = DPA_InsertPtr(v7, v13, v12);
                      v15 = pFind;
                      if ( inserted >= 0 )
                        v15 = 0LL;
                      pFind = v15;
                    }
                  }
                  SafeRelease<IUpdatableItemSet>((__int64 *)&pFind);
                  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
                }
                ++v8;
              }
              while ( v8 < v30 );
              v4 = v29;
            }
            v16 = *(_DWORD *)v7 - 1;
            do
            {
              if ( v16 < 0 )
                break;
              Ptr = g_pfn_DPA_GetPtr(v7, v16);
              ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v29, (__int64)Ptr);
              v24 = PKEY_SAM_UserPicture;
              v25 = 24;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(&v29, &v24, v4, a3) >= 0 )
                v6 = 0;
              CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64 *)&v29);
              --v16;
            }
            while ( v6 < 0 );
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v7 )
          {
            g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
            DPA_Destroy(0LL);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
