/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ @ 0x69CAD0F0 (-InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A6DFBA (-ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AAEJPAUIObjectCollection@@PAPAU2@@Z @ 0x69CAD643 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AAEJPAUIObjectCollection@@PAPAU2@@Z.c)
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __thiscall CLocalMetadataResultsTask::_DoWork(
        CLocalMetadataResultsTask *this,
        unsigned int a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  CLocalMetadataResultsTask *v4; // edi
  struct IObjectCollection *v5; // esi
  int Instance; // ebx
  const unsigned __int16 *const *v7; // ecx
  int v8; // eax
  char QueryId; // al
  int v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-2Ch]
  void **v15; // [esp+4h] [ebp-28h]
  void **v16; // [esp+4h] [ebp-28h]
  CLocalMetadataResultsTask *v17; // [esp+10h] [ebp-1Ch] BYREF
  struct IObjectCollection *v18; // [esp+14h] [ebp-18h] BYREF
  struct IRowset *v19; // [esp+18h] [ebp-14h] BYREF
  struct IObjectCollection *v20[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  v4 = this;
  v17 = this;
  v20[0] = 0;
  v21 = 1;
  v5 = 0;
  v18 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v20, v12, v15);
  if ( Instance >= 0 )
  {
    v19 = 0;
    LOBYTE(v21) = 2;
    Instance = ExecuteQuery(
                 (int)&_GUID_0c733a7c_2a1c_11ce_ade5_00aa0044773d,
                 (int)a4,
                 (const unsigned __int16 *)&v19,
                 v13,
                 v16);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(v4, v19, (unsigned int)v7, v7, v20[0]);
      if ( Instance >= 0 )
      {
        v8 = CLocalMetadataResultsTask::_OverrideSortOrder(v4, v20[0], &v18);
        v5 = v18;
        Instance = v8;
      }
    }
    LOBYTE(v21) = 3;
    if ( v19 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(IRowset *), struct IRowset *))v19->lpVtbl->Release)(
        v19->lpVtbl->Release,
        v19);
      v4 = v17;
    }
    LOBYTE(v21) = 1;
    if ( v5 )
    {
      LOBYTE(v21) = 4;
      v19 = 0;
      if ( *((_DWORD *)v4 + 10)
        && CMarshaledInterface::_Unmarshal(
             (CLocalMetadataResultsTask *)((char *)v4 + 40),
             &_GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
             (void **)&v19,
             1) >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v17, v5);
        LOBYTE(v21) = 5;
        ((void (__thiscall *)(HRESULT (__stdcall *)(IRowset *, DBCOUNTITEM, const HROW[], DBREFCOUNT[], DBROWSTATUS[]), struct IRowset *, _DWORD, _DWORD, CLocalMetadataResultsTask *, int *))v19->lpVtbl->AddRefRows)(
          v19->lpVtbl->AddRefRows,
          v19,
          *((_DWORD *)v4 + 15),
          *((_DWORD *)v4 + 16),
          v17,
          TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(v14);
          McTemplateU0q_EtwEventWriteTransfer(
            v10,
            (const EVENT_DESCRIPTOR *)TypeAhead_LocalMetadataResults_Stop,
            QueryId);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
  return Instance;
}
