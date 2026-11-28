/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AAEXK@Z @ 0x69C35C18
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _SafeFreeConflictItemMetadata@4 @ 0x69BD6AC5 (_SafeFreeConflictItemMetadata@4.c)
 *     ?OperationInterruptResponseSingleHasDestinationItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C31916 (-OperationInterruptResponseSingleHasDestinationItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@.c)
 *     ?OperationInterruptResponseSingleHasSourceItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C31926 (-OperationInterruptResponseSingleHasSourceItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z.c)
 */

void __thiscall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  _UNKNOWN **v3; // edx
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, LPVOID *, int *, int *); // ecx
  int v5; // esi
  int v6; // edx
  int (__thiscall *v7)(_DWORD, int, unsigned int, int, int, int, int, LPVOID *); // esi
  void *v8; // ecx
  bool HasSourceItem; // al
  int v10; // edx
  int v11; // [esp-10h] [ebp-7Ch]
  int v12; // [esp-Ch] [ebp-78h]
  int v13; // [esp-8h] [ebp-74h]
  size_t v14; // [esp-4h] [ebp-70h]
  LPVOID v15[8]; // [esp+10h] [ebp-5Ch] BYREF
  LPVOID v16; // [esp+30h] [ebp-3Ch] BYREF
  int v17; // [esp+50h] [ebp-1Ch] BYREF
  int v18[6]; // [esp+54h] [ebp-18h] BYREF

  v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      86,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 24) )
  {
    if ( *((_DWORD *)this + 11) )
    {
      v17 = 0;
      v18[5] = 1;
      v18[0] = 0;
      LODWORD(v14) = 64;
      memset(v15, 0, v14);
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LPVOID *, int *, int *))(**((_DWORD **)this + 10) + 36);
      v5 = v4(v4, *((_DWORD *)this + 10), a2, v15, &v17, v18);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *((_DWORD *)this + 11);
      if ( v6 )
      {
        v7 = *(int (__thiscall **)(_DWORD, int, unsigned int, int, int, int, int, LPVOID *))(*(_DWORD *)v6 + 12);
        v13 = v18[0];
        v12 = v17;
        v11 = OperationInterruptResponseSingleHasDestinationItem(*(void **)(*((_DWORD *)this + 8) + 4 * a2)) + 1;
        HasSourceItem = OperationInterruptResponseSingleHasSourceItem(v8);
        v5 = v7(v7, v10, a2, HasSourceItem + 1, v11, v12, v13, v15);
      }
      SafeFreeConflictItemMetadata(v15);
      SafeFreeConflictItemMetadata(&v16);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Dd(
            87,
            (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            a2,
            v5);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v18);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17);
    }
    else if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[7] & 8) != 0 )
    {
      WPP_SF_d(88, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v3[4], (int)v3[5], a2);
    }
  }
}
