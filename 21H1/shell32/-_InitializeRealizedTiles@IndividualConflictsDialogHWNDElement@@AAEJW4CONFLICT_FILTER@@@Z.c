/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34CDD
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividualConflictTileElement@@@Z @ 0x69C33E70 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividual.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3630C (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C367EF (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(unsigned int a1, int a2, int a3)
{
  unsigned int v4; // eax
  int v5; // edi
  IndividualConflictsDialogHWNDElement *v6; // ecx
  int v7; // edx
  _UNKNOWN **v8; // eax
  struct DirectUI::DUIXmlParser *v9; // ebx
  int v10; // eax
  IndividualConflictsDialogHWNDElement *v11; // ecx
  const struct tagSIZE *Extent; // eax
  unsigned int v13; // ebx
  unsigned int cy; // eax
  unsigned int v15; // eax
  DirectUI::Value *v16; // ecx
  int *v18; // [esp+0h] [ebp-2Ch]
  int *v19; // [esp+0h] [ebp-2Ch]
  int *v20; // [esp+0h] [ebp-2Ch]
  int *v21; // [esp+0h] [ebp-2Ch]
  int *v22; // [esp+4h] [ebp-28h]
  int *v23; // [esp+4h] [ebp-28h]
  int *v24; // [esp+4h] [ebp-28h]
  int *v25; // [esp+4h] [ebp-28h]
  HWND__ v26; // [esp+10h] [ebp-1Ch] BYREF
  HWND__ v27; // [esp+14h] [ebp-18h] BYREF
  struct DirectUI::Value *v28; // [esp+18h] [ebp-14h] BYREF
  int v29; // [esp+28h] [ebp-4h]

  v4 = *(_DWORD *)(a1 + 240);
  v5 = 0;
  if ( v4 )
  {
    if ( v4 >= 0x14 )
      v4 = 20;
    *(_DWORD *)(a1 + 244) = v4;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        48,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    v5 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
           a1,
           a2,
           (struct DirectUI::DUIXmlParser *)0xFFFFFFFF,
           a3,
           (void **)(a1 + 212));
    if ( v5 < 0 )
      goto LABEL_31;
    v5 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v6,
           *(struct DirectUI::Element **)(a1 + 212),
           0);
    if ( v5 < 0 )
      goto LABEL_31;
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        49,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        *(_DWORD *)(a1 + 244),
        *(_DWORD *)(a1 + 240));
      v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 244) )
    {
      while ( v5 >= 0 )
      {
        v10 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v7, v9, a3, 0);
        v9 = (struct DirectUI::DUIXmlParser *)((char *)v9 + 1);
        v5 = v10;
        if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 244) )
        {
          v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v5 >= 0 )
      {
        if ( v8 != &WPP_GLOBAL_Control && ((_BYTE)v8[7] & 8) != 0 )
          WPP_SF_(50, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v8[4], (int)v8[5]);
        v5 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
               a1,
               v7,
               (struct DirectUI::DUIXmlParser *)0xFFFFFFFF,
               a3,
               (void **)(a1 + 220));
        if ( v5 >= 0 )
        {
          v5 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
                 v11,
                 *(struct DirectUI::Element **)(a1 + 220),
                 0);
          if ( v5 >= 0 )
          {
            *(_DWORD *)(a1 + 248) = *(_DWORD *)(a1 + 244);
            *(_DWORD *)(a1 + 268) = 0;
            *(_DWORD *)(a1 + 260) = 0;
            *(_BYTE *)(a1 + 264) = 1;
            *(_DWORD *)(a1 + 252) = 0;
            v27.unused = 1;
            v26.unused = 103;
            SHLogicalToPhysicalDPI(0, &v27, v18, v22);
            SHLogicalToPhysicalDPI(0, &v26, v19, v23);
            SHLogicalToPhysicalDPI(0, &v27, v20, v24);
            SHLogicalToPhysicalDPI(0, &v26, v21, v25);
            *(_DWORD *)(a1 + 272) = v27.unused + v26.unused;
            v28 = 0;
            v29 = 0;
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 204), &v28);
            v13 = *(_DWORD *)(a1 + 272);
            cy = Extent->cy;
            if ( cy >= v13 * *(_DWORD *)(a1 + 244) )
              cy = v13 * *(_DWORD *)(a1 + 244);
            *(_DWORD *)(a1 + 276) = cy;
            v15 = cy / v13 + 2;
            if ( v15 >= *(_DWORD *)(a1 + 248) )
              v15 = *(_DWORD *)(a1 + 248);
            *(_DWORD *)(a1 + 256) = v15;
            IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
            v29 = 1;
            v16 = v28;
            if ( v28 )
            {
              v28 = 0;
              DirectUI::Value::Release(v16);
            }
            v29 = -1;
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 204), 0);
    if ( v5 < 0 )
    {
LABEL_31:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          51,
          (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v5);
    }
  }
  return v5;
}
