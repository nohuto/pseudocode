/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18006C490
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800679C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A76B4 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800C1C78 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800C47D0 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800C481C (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800C716C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800C8264 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  struct CProgidArray *v5; // r8
  struct IQuerySource *v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v7[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-C0h]
  __int128 v9; // [rsp+48h] [rbp-B8h]
  char v10; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v11[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( (int)StringCchPrintfW(v11, 0x104uLL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(
                  0xFFFFFFFF80000000uLL,
                  v11,
                  0LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  &v6) >= 0 )
        CProgidArray::_EnumValues(this, 0, v6);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
    }
    if ( (int)StringCchPrintfW(
                v11,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v6) >= 0 )
        CProgidArray::_EnumValues(this, 1, v6);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
    }
    *(_QWORD *)v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    if ( (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations((StateRepoHelpers *)a2, v7, v5) >= 0 && v8 )
    {
      do
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(*(_QWORD *)v7 + 8 * v4++));
      while ( v4 < v8 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v7);
    CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(v7);
  }
}
