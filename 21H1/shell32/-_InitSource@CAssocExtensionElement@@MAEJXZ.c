/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MAEJXZ @ 0x69A70CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z @ 0x69A6DE04 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z.c)
 */

int __thiscall CAssocExtensionElement::_InitSource(const WCHAR **this)
{
  const WCHAR **v2; // esi
  int v3; // esi
  void *StateRepositoryQuerySource; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-34h]
  unsigned int v7; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-30h]
  struct IQuerySource **v10; // [esp+8h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-2Ch]
  int *v12; // [esp+10h] [ebp-24h] BYREF
  int v13; // [esp+14h] [ebp-20h]
  int v14; // [esp+18h] [ebp-1Ch]
  int v15; // [esp+1Ch] [ebp-18h]
  char v16; // [esp+20h] [ebp-14h]
  int v17; // [esp+30h] [ebp-4h]

  v2 = this + 42;
  if ( (int)QuerySourceCreateFromKey(this[7], this[6], 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, this + 42) < 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v3 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(this[6], (StateRepoHelpers *)&v12);
    if ( v3 >= 0 )
    {
      if ( v13 == 1 )
      {
        StateRepositoryQuerySource = (void *)StateRepoHelpers::CreateStateRepositoryQuerySource(
                                               (int)this[6],
                                               *v12,
                                               (StateRepoHelpers *)(this + 3),
                                               v6,
                                               v8,
                                               v10);
        v3 = (int)StateRepositoryQuerySource;
        if ( (int)StateRepositoryQuerySource >= 0 )
        {
          v17 = 3;
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)&v12);
          LOBYTE(v17) = 4;
          CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
          return 0;
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          StateRepositoryQuerySource,
          v7,
          v9,
          v11);
      }
      else
      {
        v3 = -2147023741;
      }
    }
    v17 = 1;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)&v12);
    LOBYTE(v17) = 2;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
    return v3;
  }
  this[3] = *v2;
  *v2 = 0;
  return 0;
}
