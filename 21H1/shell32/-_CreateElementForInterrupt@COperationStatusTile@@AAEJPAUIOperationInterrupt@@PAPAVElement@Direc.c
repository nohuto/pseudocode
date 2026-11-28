/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@DirectUI@@@Z @ 0x69B235E5
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UAGJPAUIOperationInterrupt@@@Z @ 0x69B1CE20 (-DisplayInterrupt@COperationStatusTile@@UAGJPAUIOperationInterrupt@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A (-GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x69B2D125 (-s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInter.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@QBVOperationTileHeader@@PAVElement@DirectUI@@PAKPAPAV78@@Z @ 0x69B2D1A1 (-s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIC.c)
 */

int __thiscall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        struct IOperationInterrupt *a2,
        struct DirectUI::Element **a3)
{
  const struct CDUIResourceManager *v4; // ecx
  int v5; // ecx
  int ProgressValues; // edi
  int v7; // ecx
  int v8; // ecx
  void (__thiscall *v9)(_DWORD, void *, char *); // edi
  unsigned int *v11; // [esp+0h] [ebp-3Ch]
  struct DirectUI::Element **v12; // [esp+4h] [ebp-38h]
  unsigned __int64 v13; // [esp+10h] [ebp-2Ch] BYREF
  void *v14; // [esp+18h] [ebp-24h]
  struct DirectUI::Element *v15; // [esp+1Ch] [ebp-20h]
  int v16; // [esp+20h] [ebp-1Ch]
  int v17; // [esp+24h] [ebp-18h] BYREF
  void *v18; // [esp+28h] [ebp-14h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  v14 = a2;
  v15 = (struct DirectUI::Element *)a3;
  *a3 = 0;
  v18 = 0;
  v19 = 0;
  if ( (**(int (__thiscall ***)(_DWORD, struct IOperationInterrupt *, GUID *, void **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
         &v18) < 0 )
  {
    v17 = 0;
    LOBYTE(v19) = 1;
    ProgressValues = (**(int (__thiscall ***)(_DWORD, struct IOperationInterrupt *, GUID *, int *))a2)(
                       **(_DWORD **)a2,
                       a2,
                       &_GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
                       &v17);
    v16 = ProgressValues;
    if ( ProgressValues >= 0 )
    {
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 304),
                         0,
                         0,
                         0,
                         &v13,
                         0,
                         0);
      v16 = ProgressValues;
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           v13,
                           HIDWORD(v13),
                           v17,
                           *((_DWORD *)this + 11),
                           *(_DWORD *)(*((_DWORD *)this + 19) + 136),
                           v7,
                           v7,
                           v15);
        v16 = ProgressValues;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v8,
            (const EVENT_DESCRIPTOR *)OperationManager_ConflictCreated_Info,
            *((_DWORD *)this + 12));
      }
    }
    LOBYTE(v19) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17);
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v18 + 32))(
      *(_DWORD *)(*(_DWORD *)v18 + 32),
      v18,
      (char *)this + 288);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v4, v4, v15, v11, v12);
    v16 = ProgressValues;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)OperationManager_ConfirmationCreated_Info,
        *((_DWORD *)this + 12));
  }
  if ( ProgressValues >= 0 )
  {
    v9 = *(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v14 + 20);
    CoTaskMemFree(*((LPVOID *)this + 69));
    v9(v9, v14, (char *)this + 276);
    ProgressValues = v16;
  }
  v19 = 2;
  if ( v18 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  return ProgressValues;
}
