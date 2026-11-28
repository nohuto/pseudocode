/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ @ 0x69A6EBB5 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IAEJXZ @ 0x698D2E7D (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IAEJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAssocProgidElement::_MapProgIdToUserDefault(const unsigned __int16 **this)
{
  int inited; // ebx
  int v3; // eax
  const WCHAR *UserChoice; // esi
  const unsigned __int16 *v5; // ecx
  const unsigned __int16 *v6; // ecx
  int v7; // eax
  void *v9; // [esp-4h] [ebp-4Ch]
  void *v10; // [esp-4h] [ebp-4Ch]
  const WCHAR *v11; // [esp+10h] [ebp-38h]
  int v12; // [esp+14h] [ebp-34h] BYREF
  unsigned int v13; // [esp+18h] [ebp-30h]
  int v14; // [esp+1Ch] [ebp-2Ch]
  int v15; // [esp+20h] [ebp-28h]
  char v16; // [esp+24h] [ebp-24h]
  void **v17; // [esp+28h] [ebp-20h] BYREF
  LPVOID v18; // [esp+2Ch] [ebp-1Ch]
  int v19; // [esp+30h] [ebp-18h] BYREF
  LPVOID pv; // [esp+34h] [ebp-14h]
  int v21; // [esp+44h] [ebp-4h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v21 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v12, this[6]);
  if ( inited >= 0 )
  {
    v3 = QuerySourceCreateFromKey(this[7], this[6], 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, this + 41);
    if ( v3 == -2147024894 )
    {
      v3 = CAssocProgidElement::_HandleMissingProtocolIdentifier((CAssocProgidElement *)this);
      if ( v3 >= 0 )
        v3 = QuerySourceCreateFromKey(this[7], this[6], 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, this + 41);
    }
    UserChoice = 0;
    v11 = 0;
    if ( v3 >= 0 || v13 > 1 )
    {
      v18 = 0;
      v19 = 0;
      pv = 0;
      v17 = &CUserChoiceForUrlAssociation::`vftable';
      LOBYTE(v21) = 1;
      UserChoice = CAssocProgidElement::_GetUserChoice(
                     (CAssocProgidElement *)this,
                     (struct CUserChoice *)&v17,
                     (struct CProgidArray *)&v12,
                     0);
      v11 = UserChoice;
      LOBYTE(v21) = 2;
      v9 = pv;
      pv = 0;
      CoTaskMemFree(v9);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v19);
      LOBYTE(v21) = 3;
      v10 = v18;
      v18 = 0;
      CoTaskMemFree(v10);
      LOBYTE(v21) = 0;
    }
    v5 = this[44];
    inited = -2147023741;
    if ( UserChoice )
    {
      if ( ((unsigned __int8)v5 & 4) == 0 || CompareStringOrdinal(this[6], -1, UserChoice, -1, 1) != 2 )
        goto LABEL_14;
      v6 = this[41];
      if ( v6
        && (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD, const WCHAR *))(*(_DWORD *)v6 + 28))(
             *(_DWORD *)(*(_DWORD *)v6 + 28),
             v6,
             0,
             L"URL Protocol") >= 0 )
      {
        UserChoice = v11;
LABEL_14:
        v7 = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, UserChoice, 0);
LABEL_18:
        inited = v7;
      }
    }
    else if ( ((unsigned __int8)v5 & 4) != 0 && ((unsigned __int8)v5 & 1) == 0 )
    {
      v7 = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, L"Unknown", 0);
      goto LABEL_18;
    }
  }
  v21 = 4;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v12);
  LOBYTE(v21) = 5;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
  return inited;
}
