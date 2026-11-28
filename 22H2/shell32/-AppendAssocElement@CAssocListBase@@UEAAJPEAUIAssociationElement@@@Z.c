/*
 * XREFs of ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802AE610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1802B1A98 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1802B1B70 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::AppendAssocElement(CAssocListBase *this, struct IAssociationElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v12);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v9 = *((_QWORD *)this + 3);
      if ( v9 != *((_QWORD *)this + 5)
        || (v5 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                   (char *)this + 16,
                   v9 + 1),
            (v5 & 0x80000000) == 0) )
      {
        v10 = *((_QWORD *)this + 2) + 16 * (*((_QWORD *)this + 3))++;
        if ( v10 )
        {
          *(_DWORD *)v10 = -1;
          *(_BYTE *)(v10 + 4) = 1;
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v10 + 8), &v12);
        }
        v5 = 0;
        goto LABEL_13;
      }
      v7 = v5;
      v8 = 88LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 87LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      (const char *)v7);
LABEL_13:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x53,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    (const char *)(unsigned int)v4);
  return v5;
}
