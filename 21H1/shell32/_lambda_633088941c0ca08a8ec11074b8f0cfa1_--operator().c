/*
 * XREFs of _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::DoInvoke @ 0x6999E1E0 (CSafeElementProxy--InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___--DoInvoke.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _SafeFreeConflictItemMetadata@4 @ 0x69BD6AC5 (_SafeFreeConflictItemMetadata@4.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QAEJPAPAUIShellItem@@@Z @ 0x69BE993B (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItem@@@@QAEJPAPAUIShellItem@@@Z.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConflictsDialogHWNDElement@@@Z @ 0x69C2FC4C (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConf.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CON.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_I.c)
 */

int __thiscall lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator()(_DWORD *this, int a2)
{
  int v4; // [esp+10h] [ebp-1Ch] BYREF
  void *v5; // [esp+14h] [ebp-18h] BYREF
  void *v6[5]; // [esp+18h] [ebp-14h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), this[1]);
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(&v4) >= 0 )
  {
    v5 = 0;
    v6[4] = (void *)1;
    v6[0] = 0;
    if ( CMarshalInterfaceOnce<IShellItem>::Unmarshal(&v5) >= 0 && CMarshalInterfaceOnce<IShellItem>::Unmarshal(v6) >= 0 )
    {
      IndividualConflictsDialogHWNDElement::SetConflictData(v4, *this, this[1], this + 2, v5, v6[0]);
      IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *this, this[1], 1, this[18]);
      IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *this, this[1], 2, this[19]);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  }
  SafeFreeConflictItemMetadata(this + 2);
  return SafeFreeConflictItemMetadata(this + 10);
}
