/*
 * XREFs of ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3
 * Callers:
 *     ?_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CGKPAX@Z @ 0x69CBE380 (-_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CGKPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ @ 0x6996F1FE (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x69A3ACA2 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAEPAK@Z @ 0x69CBDA87 (--$GetBlob@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey.c)
 */

HRESULT __userpurge CHomeGroupUserTileHelper::_s_GetUserTileData@<eax>(
        unsigned __int8 **a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned __int8 **v5; // edi
  HRESULT v6; // ebx
  struct _DPA *v7; // esi
  unsigned int v8; // ecx
  bool v9; // bl
  WCHAR *v10; // esi
  bool v11; // bl
  int v12; // eax
  const WCHAR *v13; // eax
  struct IPropertyStore *Ptr; // eax
  _BYTE v16[24]; // [esp-1Ch] [ebp-68h] BYREF
  INT_PTR v17; // [esp-4h] [ebp-50h]
  int v18; // [esp+10h] [ebp-3Ch]
  LPVOID ppv; // [esp+14h] [ebp-38h] BYREF
  void *v20; // [esp+18h] [ebp-34h] BYREF
  unsigned __int8 **v21; // [esp+1Ch] [ebp-30h]
  unsigned int v22; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v23; // [esp+24h] [ebp-28h] BYREF
  LPCWCH lpString2; // [esp+28h] [ebp-24h]
  void *v25; // [esp+2Ch] [ebp-20h] BYREF
  LPCWCH lpString1; // [esp+30h] [ebp-1Ch] BYREF
  int v27; // [esp+34h] [ebp-18h] BYREF
  HDPA hdpa; // [esp+38h] [ebp-14h] BYREF
  void *pFind[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v30; // [esp+48h] [ebp-4h]

  v5 = a1;
  v21 = a1;
  lpString2 = a2;
  *a1 = 0;
  *(_DWORD *)a3 = 0;
  v6 = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v6 >= 0 )
  {
    LODWORD(v17) = &v20;
    *(_DWORD *)&v16[20] = &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb;
    *(_DWORD *)&v16[16] = ppv;
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v20);
    if ( v6 >= 0 )
    {
      LODWORD(v17) = &v25;
      *(_DWORD *)&v16[20] = -1;
      *(_DWORD *)&v16[16] = v20;
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v20 + 44))(
             *(_DWORD *)(*(_DWORD *)v20 + 44),
             v20,
             -1,
             &v25);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v25 + 12))(
               *(_DWORD *)(*(_DWORD *)v25 + 12),
               v25,
               &v22);
        if ( v6 >= 0 )
        {
          v7 = DPA_Create(4);
          hdpa = v7;
          if ( v7 )
          {
            v8 = 0;
            v6 = -2147023728;
            v18 = -2147023728;
            v23 = 0;
            if ( v22 )
            {
              do
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v25 + 16))(
                       *(_DWORD *)(*(_DWORD *)v25 + 16),
                       v25,
                       v8,
                       &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       pFind) >= 0 )
                {
                  CPropertyStoreHelper::CPropertyStoreHelper(
                    (CPropertyStoreHelper *)&v27,
                    (struct IPropertyStore *)pFind[0]);
                  lpString1 = 0;
                  qmemcpy(&v16[4], &PKEY_Identity_InternetSid, 0x14u);
                  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         &v27,
                         v16[4],
                         *(int *)&v16[8],
                         *(int *)&v16[12],
                         *(int *)&v16[16],
                         *(int *)&v16[20],
                         (unsigned __int16 **)&lpString1) >= 0 )
                  {
                    v9 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree((LPVOID)lpString1);
                    if ( v9 )
                      goto LABEL_15;
                  }
                  lpString1 = 0;
                  qmemcpy(&v16[4], &PKEY_Identity_DisplayName, 0x14u);
                  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         &v27,
                         v16[4],
                         *(int *)&v16[8],
                         *(int *)&v16[12],
                         *(int *)&v16[16],
                         *(int *)&v16[20],
                         (unsigned __int16 **)&lpString1) < 0 )
                  {
                    qmemcpy(&v16[4], PKEY_SAM_Name, 0x14u);
                    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v27,
                      v16[4],
                      *(int *)&v16[8],
                      *(int *)&v16[12],
                      *(int *)&v16[16],
                      *(int *)&v16[20],
                      (unsigned __int16 **)&lpString1);
                  }
                  v10 = (WCHAR *)lpString1;
                  if ( lpString1
                    && (v11 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2, CoTaskMemFree(v10), v11) )
                  {
LABEL_15:
                    v7 = hdpa;
                    v12 = g_pfn_DPA_Search(
                            hdpa,
                            pFind[0],
                            0,
                            (PFNDACOMPARE)CHomeGroupUserTileHelper::_s_CompareUsersByDateModified,
                            0x300000000LL,
                            (UINT)pFind[0]);
                    if ( DPA_InsertPtr(v7, v12, (void *)v17) >= 0 )
                      pFind[0] = 0;
                  }
                  else
                  {
                    v7 = hdpa;
                  }
                  SafeRelease<IBrowserProgressSessionProvider>((int *)pFind);
                  v30 = 0;
                  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v27);
                  v30 = -1;
                }
                v8 = v23 + 1;
                v23 = v8;
              }
              while ( v8 < v22 );
              v6 = v18;
              v5 = v21;
            }
            v13 = (const WCHAR *)(*(_DWORD *)v7 - 1);
            lpString2 = v13;
            do
            {
              if ( (int)v13 < 0 )
                break;
              LODWORD(v17) = v13;
              Ptr = (struct IPropertyStore *)g_pfn_DPA_GetPtr(v7, v17);
              CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, Ptr);
              qmemcpy(v16, PKEY_SAM_UserPicture, 0x14u);
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(
                     &v23,
                     v16[0],
                     *(int *)&v16[4],
                     *(int *)&v16[8],
                     *(int *)&v16[12],
                     *(int *)&v16[16],
                     v5,
                     (unsigned int *)a3) >= 0 )
                v6 = 0;
              v30 = 1;
              CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v23);
              v30 = -1;
              v7 = hdpa;
              v13 = (LPCWCH)((char *)lpString2 - 1);
              v5 = v21;
              lpString2 = (LPCWCH)((char *)lpString2 - 1);
            }
            while ( v6 < 0 );
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v7 )
            CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(&hdpa);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
