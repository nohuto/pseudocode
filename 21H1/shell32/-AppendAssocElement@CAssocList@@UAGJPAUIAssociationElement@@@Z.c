/*
 * XREFs of ?AppendAssocElement@CAssocList@@UAGJPAUIAssociationElement@@@Z @ 0x69A71510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_Add@ABV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJABV?$CComPtr@UIAssociationElement@@@ATL@@PAI@Z @ 0x6996AC5B (--$_Add@ABV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIAssociationElemen.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge CAssocList::AppendAssocElement@<eax>(
        void **a1@<ebx>,
        CAssocList *this,
        struct IAssociationElement *a3)
{
  void *v3; // eax
  int v4; // ecx
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11[5]; // [esp+10h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, struct IAssociationElement *, GUID *, int *))a3)(
                 **(_DWORD **)a3,
                 a3,
                 &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 v11);
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    v6 = (void *)CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_Add<ATL::CComPtr<IAssociationElement> const &>(
                   (_DWORD *)this + 3,
                   a1,
                   v11,
                   v4);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v11);
  return v5;
}
