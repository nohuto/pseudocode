/*
 * XREFs of ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180042118 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1802B1A98 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1802B1B70 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::Append(CAssocListBase *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = AssocElemCreateForClass(a2, a3, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v7 = *((_QWORD *)this + 3);
      if ( v7 != *((_QWORD *)this + 5)
        || (v6 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                   (char *)this + 16,
                   v7 + 1),
            v6 >= 0) )
      {
        v8 = *((_QWORD *)this + 2) + 16 * (*((_QWORD *)this + 3))++;
        if ( v8 )
        {
          *(_DWORD *)v8 = -1;
          *(_BYTE *)(v8 + 4) = 1;
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v8 + 8), (__int64 *)&v10);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
