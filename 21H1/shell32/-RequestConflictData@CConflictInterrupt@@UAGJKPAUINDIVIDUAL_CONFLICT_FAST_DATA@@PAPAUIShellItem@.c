/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69BD2FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _WPP_SF_DSS@28 @ 0x69B91552 (_WPP_SF_DSS@28_ea_69B91552.c)
 *     ?_GetDestinationItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z @ 0x69BD4465 (-_GetDestinationItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_ITEM_METADATA@@@Z @ 0x69BD4FB3 (-_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_I.c)
 *     ?_GetSourceItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z @ 0x69BD5240 (-_GetSourceItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z.c)
 *     _SafeFreeConflictItemMetadata@4 @ 0x69BD6AC5 (_SafeFreeConflictItemMetadata@4.c)
 */

int __stdcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  CConflictInterrupt *v5; // ecx
  int ItemMetadata; // ebx
  CConflictInterrupt *v7; // ecx
  _UNKNOWN **v8; // eax
  CConflictInterrupt *v9; // ecx
  int v10; // edx
  int v11; // eax
  _UNKNOWN **v12; // ecx
  int v13; // eax
  size_t v15; // [esp-4h] [ebp-38h]
  CConflictInterrupt *v16; // [esp+1Ch] [ebp-18h]
  struct IFileOperationConflictItemsMetadata *v17[5]; // [esp+20h] [ebp-14h] BYREF

  LODWORD(v15) = 64;
  *a4 = 0;
  *a5 = 0;
  memset(a3, 0, v15);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      13,
      (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
  v17[0] = 0;
  v17[4] = 0;
  ItemMetadata = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IFileOperationConflictItemsMetadata **))this
                    + 7))(
                   ***((_DWORD ***)this + 7),
                   *((_DWORD *)this + 7),
                   &_GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
                   v17);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v5, 2 * a2, v17[0], a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v7,
                         2 * a2 + 1,
                         v17[0],
                         (struct INDIVIDUAL_CONFLICT_FAST_DATA *)((char *)a3 + 32)),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetSourceItem(
                         this,
                         a2,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a4),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetDestinationItem(
                         this,
                         a2,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a5),
        ItemMetadata < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Dd(
        19,
        (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        a2,
        ItemMetadata);
    SafeFreeConflictItemMetadata(a3);
    SafeFreeConflictItemMetadata((char *)a3 + 32);
    SafeRelease<IBrowserProgressSessionProvider>((int *)a4);
    SafeRelease<IBrowserProgressSessionProvider>((int *)a5);
  }
  else
  {
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DSS(
        14,
        (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        a2,
        *((const unsigned __int16 **)a3 + 5),
        *((const unsigned __int16 **)a3 + 13));
      v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v9 = this;
    v10 = *((_DWORD *)this + 8);
    if ( v10 )
    {
      if ( v8 != &WPP_GLOBAL_Control && ((_BYTE)v8[7] & 8) != 0 )
      {
        WPP_SF_d(15, (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, (int)v8[4], (int)v8[5], a2);
        v9 = this;
        v10 = *((_DWORD *)this + 8);
      }
      v16 = v9 != 0 ? (CConflictInterrupt *)((char *)v9 + 8) : 0;
      v11 = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, int, CConflictInterrupt *))(*(_DWORD *)v10 + 12))(
              *(_DWORD *)(*(_DWORD *)v10 + 12),
              v10,
              a2,
              *a4,
              1,
              v16);
      if ( v11 < 0 )
      {
        v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          v13 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, int, CConflictInterrupt *))(**((_DWORD **)this + 8) + 12))(
                  *(_DWORD *)(**((_DWORD **)this + 8) + 12),
                  *((_DWORD *)this + 8),
                  a2,
                  *a5,
                  2,
                  v16);
          if ( v13 < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              18,
              (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              a2,
              v13);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v12 != &WPP_GLOBAL_Control && ((_BYTE)v12[7] & 8) != 0 )
            WPP_SF_d(17, (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, (int)v12[4], (int)v12[5], a2);
          goto LABEL_24;
        }
        WPP_SF_Dd(
          16,
          (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          a2,
          v11);
      }
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v17);
  return ItemMetadata;
}
