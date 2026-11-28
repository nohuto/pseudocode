/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x180529768
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x180529440 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180246B70 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x180529BB4 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z.c)
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x180529E9C (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054286C (-GetQueryId@@YAKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalMetadataResultsTask::_DoWork(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  struct IObjectCollection *v6; // rbx
  int Instance; // edi
  unsigned int v8; // r8d
  const unsigned __int16 *const *v9; // r9
  unsigned int QueryId; // eax
  __int64 v11; // rcx
  struct IRowset *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IObjectCollection *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v16);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = ExecuteQuery(a4, &GUID_0c733a7c_2a1c_11ce_ade5_00aa0044773d, (void **)&v13);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(
                   (CLocalMetadataResultsTask *)this,
                   v13,
                   v8,
                   v9,
                   v16);
      if ( Instance >= 0 )
      {
        Instance = CLocalMetadataResultsTask::_OverrideSortOrder((CLocalMetadataResultsTask *)this, v16, &v14);
        v6 = v14;
      }
    }
    if ( v13 )
      ((void (__fastcall *)(struct IRowset *))v13->lpVtbl->Release)(v13);
    if ( v6 )
    {
      v13 = 0LL;
      if ( this[9]
        && (int)CMarshaledInterface::_Unmarshal(
                  (CMarshaledInterface *)(this + 9),
                  &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  (void **)&v13,
                  1) >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v15, (__int64)v6);
        ((void (__fastcall *)(struct IRowset *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int128 *))v13->lpVtbl->AddRefRows)(
          v13,
          this[14],
          this[15],
          v15[0],
          &TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(this[14]);
          McTemplateU0q_EtwEventWriteTransfer(v11, &TypeAhead_LocalMetadataResults_Stop, QueryId);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v15);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  return (unsigned int)Instance;
}
