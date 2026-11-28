/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x18040C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     WPP_SF_DSS @ 0x1803BAB94 (WPP_SF_DSS_ea_1803BAB94.c)
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18040DEBC (-_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x18040EC20 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18040EFC0 (-_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SafeFreeConflictItemMetadata @ 0x1804111B8 (SafeFreeConflictItemMetadata.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  CConflictInterrupt *v9; // rcx
  int ItemMetadata; // edi
  CConflictInterrupt *v11; // rcx
  CPublishedItemsService *v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // r10
  unsigned __int64 v15; // rbp
  CPublishedItemsService *v16; // rcx
  struct IFileOperationConflictItemsMetadata *v18; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, a2);
  }
  v18 = 0LL;
  ItemMetadata = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))this + 5))(
                   *((_QWORD *)this + 5),
                   &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
                   &v18);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v9, 2 * a2, v18, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v11,
                         2 * a2 + 1,
                         v18,
                         (struct INDIVIDUAL_CONFLICT_FAST_DATA *)((char *)a3 + 40)),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetSourceItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a4),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetDestinationItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a5),
        ItemMetadata < 0) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
        a2);
    }
    SafeFreeConflictItemMetadata(a3);
    SafeFreeConflictItemMetadata((char *)a3 + 40);
    SafeRelease<IShellView>((__int64 *)a4);
    SafeRelease<IShellView>((__int64 *)a5);
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DSS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
        a2,
        *((_QWORD *)a3 + 3),
        *((_QWORD *)a3 + 8));
      v12 = WPP_GLOBAL_Control;
    }
    v13 = (_QWORD *)((char *)this + 48);
    v14 = *((_QWORD *)this + 6);
    if ( v14 )
    {
      if ( v12 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
      {
        WPP_SF_d(*((_QWORD *)v12 + 2), 0xFu, (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, a2);
        v14 = *((_QWORD *)this + 6);
      }
      v15 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             *a4,
             1LL,
             v15) < 0 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
                 *v13,
                 a2,
                 *a5,
                 2LL,
                 v15) < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
              a2);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v16 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 8) != 0 )
            WPP_SF_d(*((_QWORD *)v16 + 2), 0x11u, (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, a2);
          goto LABEL_24;
        }
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
          a2);
      }
      v16 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  return (unsigned int)ItemMetadata;
}
