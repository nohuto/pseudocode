/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@QBVOperationTileHeader@@PAVElement@DirectUI@@PAKPAPAV78@@Z @ 0x69B2D1A1 (-s_CreateInstance@ConflictInterruptElement@@SGJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIC.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VOperationTileHeader@@@@YGPAVOperationTileHeader@@PAVElement@DirectUI@@@Z @ 0x69B1AD35 (--$element_cast@VOperationTileHeader@@@@YGPAVOperationTileHeader@@PAVElement@DirectUI@@@Z.c)
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OP.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AAEJW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@@Z @ 0x69B26A0B (-_InitializeItemTiles@ConflictInterruptElement@@AAEJW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAU.c)
 *     ?_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z @ 0x69B29EAD (-_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QAEXK@Z @ 0x69C3229F (-SetConflictCount@CollectedConflictTelemetry@@QAEXK@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

void *__thiscall ConflictInterruptElement::_Initialize(
        OperationTileHeader **this,
        int a2,
        unsigned __int64 a3,
        int a4,
        struct IConflictInterrupt *a5,
        int a6,
        int a7)
{
  int (__thiscall *v8)(_DWORD, struct IConflictInterrupt *, GUID *, int *); // esi
  void *updated; // esi
  CDUIResourceManager *v10; // ecx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // eax
  OperationTileHeader *v13; // eax
  int v15; // [esp-20h] [ebp-60h]
  int v16; // [esp-1Ch] [ebp-5Ch]
  int v17; // [esp-18h] [ebp-58h]
  unsigned int v18; // [esp+0h] [ebp-40h]
  const char *v19; // [esp+4h] [ebp-3Ch]
  int v20; // [esp+8h] [ebp-38h]
  struct DirectUI::Element *v21; // [esp+18h] [ebp-28h] BYREF
  unsigned int v22; // [esp+1Ch] [ebp-24h] BYREF
  int v23; // [esp+20h] [ebp-20h] BYREF
  unsigned int v24; // [esp+24h] [ebp-1Ch] BYREF
  struct IShellItem *v25; // [esp+28h] [ebp-18h] BYREF
  struct IShellItem *v26[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v27; // [esp+3Ch] [ebp-4h]

  v23 = 0;
  v27 = 0;
  v8 = **(int (__thiscall ***)(_DWORD, struct IConflictInterrupt *, GUID *, int *))a5;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
  updated = (void *)v8(v8, a5, &_GUID_8f45ef43_0585_4881_a90d_f55d35ce7797, &v23);
  if ( (int)updated < 0 )
    goto LABEL_8;
  updated = (void *)(*(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, unsigned int *))(*(_DWORD *)a5 + 12))(
                      *(_DWORD *)(*(_DWORD *)a5 + 12),
                      a5,
                      &v22);
  if ( (int)updated < 0 )
    goto LABEL_8;
  if ( (v22 & 0xC00) == 0 )
  {
    updated = (void *)CDUIResourceManager::CreateElement(
                        v10,
                        L"idConflictInterrupt",
                        (struct DirectUI::Element *)this,
                        v10,
                        0,
                        &v21);
    if ( (int)updated < 0 )
      goto LABEL_8;
    v11 = StrToID(L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    v13 = (OperationTileHeader *)element_cast<OperationTileHeader>(Descendent);
    v24 = 0;
    this[54] = v13;
    updated = (void *)(*(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, unsigned int *))(*(_DWORD *)a5 + 32))(
                        *(_DWORD *)(*(_DWORD *)a5 + 32),
                        a5,
                        &v24);
    if ( (int)updated < 0 )
      goto LABEL_8;
    v25 = 0;
    v26[0] = 0;
    LOBYTE(v27) = 2;
    updated = (void *)(*(int (__thiscall **)(_DWORD, int, struct IShellItem **, struct IShellItem **))(*(_DWORD *)a6 + 16))(
                        *(_DWORD *)(*(_DWORD *)a6 + 16),
                        a6,
                        &v25,
                        v26);
    if ( (int)updated < 0
      || (updated = (void *)OperationTileHeader::_UpdateHeaderElementValues(
                              this[54],
                              a3,
                              v25,
                              v26[0],
                              (const struct OperationTileHeaderPart *const)(a7 + 156)),
          (int)updated < 0)
      || (updated = (void *)ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)this, a5, v24),
          (int)updated < 0)
      || (updated = (void *)ConflictInterruptElement::_InitializeItemTiles(this, a4, a5, a6), (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
        updated,
        v18,
        v19,
        v20);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v26);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
      goto LABEL_16;
    }
    CollectedConflictTelemetry::SetConflictCount((CollectedConflictTelemetry *)(this + 33), v24);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v26);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
LABEL_15:
    updated = 0;
    goto LABEL_16;
  }
  updated = ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
              (CDUIResourceManager *)this,
              v15,
              v16,
              v17,
              a4,
              (int)a5,
              a6,
              (int)v10,
              v22);
  if ( (int)updated >= 0 )
    goto LABEL_15;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
    updated,
    v18,
    v19,
    v20);
LABEL_16:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
  return updated;
}
