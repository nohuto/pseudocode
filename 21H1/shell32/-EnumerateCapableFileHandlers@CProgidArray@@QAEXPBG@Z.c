/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19
 * Callers:
 *     ?InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z @ 0x69925E91 (-InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z @ 0x698E3EDF (-_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  StateRepoHelpers *v3; // [esp+0h] [ebp-240h]
  const unsigned __int16 *v4; // [esp+4h] [ebp-23Ch]
  struct CProgidArray *v5; // [esp+8h] [ebp-238h]
  _DWORD v6[4]; // [esp+10h] [ebp-230h] BYREF
  char v7; // [esp+20h] [ebp-220h]
  struct IQuerySource *v8; // [esp+24h] [ebp-21Ch] BYREF
  unsigned __int16 v9[266]; // [esp+28h] [ebp-218h] BYREF
  int v10; // [esp+23Ch] [ebp-4h]

  if ( !*((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 16) = 1;
    if ( StringCchPrintfW(v9, 0x104u, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v8 = 0;
      v10 = 0;
      if ( (int)QuerySourceCreateFromKey(0x80000000, v9, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v8) >= 0 )
        CProgidArray::_EnumValues(this, 0, v8);
      v10 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
    }
    if ( StringCchPrintfW(
           v9,
           0x104u,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
           a2) >= 0 )
    {
      v8 = 0;
      v10 = 1;
      if ( (int)QuerySourceCreateFromKey(-2147483647, v9, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v8) >= 0 )
        CProgidArray::_EnumValues(this, 1, v8);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
    }
    memset(v6, 0, sizeof(v6));
    v7 = 0;
    v10 = 2;
    StateRepoHelpers::EnumerateProgIdsForFileAssociations(v3, v4, v5);
    v10 = 3;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v6);
    LOBYTE(v10) = 4;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(v6);
  }
}
