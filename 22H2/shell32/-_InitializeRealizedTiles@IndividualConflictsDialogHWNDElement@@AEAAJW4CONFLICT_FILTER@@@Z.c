/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18048F27C
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180490E38 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x18048DD10 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180490DE8 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180491484 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // eax
  IndividualConflictsDialogHWNDElement *v7; // rcx
  CPublishedItemsService *v8; // rcx
  unsigned int v9; // esi
  IndividualConflictsDialogHWNDElement *v10; // rcx
  unsigned int cy; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v17; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 400);
  if ( v5 )
  {
    v6 = 20;
    if ( v5 < 0x14 )
      v6 = v5;
    *(_DWORD *)(a1 + 404) = v6;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
    }
    v4 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 344));
    if ( v4 < 0 )
      goto LABEL_29;
    v4 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v7,
           *(struct DirectUI::Element **)(a1 + 344),
           0);
    if ( v4 < 0 )
      goto LABEL_29;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *(_DWORD *)(a1 + 404));
      v8 = WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 404) )
    {
      while ( v4 >= 0 )
      {
        v4 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v9++, a2, 0LL);
        if ( v9 >= *(_DWORD *)(a1 + 404) )
        {
          v8 = WPP_GLOBAL_Control;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v4 >= 0 )
      {
        if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x32u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
        v4 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 360));
        if ( v4 >= 0 )
        {
          v4 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
                 v10,
                 *(struct DirectUI::Element **)(a1 + 360),
                 0);
          if ( v4 >= 0 )
          {
            *(_DWORD *)(a1 + 428) = 0;
            *(_DWORD *)(a1 + 420) = 0;
            *(_BYTE *)(a1 + 424) = 1;
            *(_DWORD *)(a1 + 412) = 0;
            *(_DWORD *)(a1 + 408) = *(_DWORD *)(a1 + 404);
            v15 = 1;
            v16 = 103;
            SHLogicalToPhysicalDPI(0LL, 0LL, &v15);
            SHLogicalToPhysicalDPI(0LL, 0LL, &v16);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v15);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v16);
            *(_DWORD *)(a1 + 432) = v16 + v15;
            v17 = 0LL;
            cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 328), &v17)->cy;
            v12 = *(_DWORD *)(a1 + 432);
            if ( cy >= *(_DWORD *)(a1 + 404) * v12 )
              cy = *(_DWORD *)(a1 + 404) * *(_DWORD *)(a1 + 432);
            *(_DWORD *)(a1 + 436) = cy;
            v13 = cy / v12 + 2;
            if ( v13 >= *(_DWORD *)(a1 + 408) )
              v13 = *(_DWORD *)(a1 + 408);
            *(_DWORD *)(a1 + 416) = v13;
            IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
            CValuePtr::Release(&v17);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328), 0);
    if ( v4 < 0 )
    {
LABEL_29:
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          v4);
      }
    }
  }
  return (unsigned int)v4;
}
