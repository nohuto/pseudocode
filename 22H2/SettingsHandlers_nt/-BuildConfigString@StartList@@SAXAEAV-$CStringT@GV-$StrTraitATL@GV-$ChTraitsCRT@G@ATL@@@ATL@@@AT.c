/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801D86F0
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801D8020 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D81B0 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801D9720 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801D52DC (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801D69EC (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall StartList::BuildConfigString(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  _QWORD *v6; // rbx
  const void *v7; // rdx

  v2 = -1LL;
  do
    ++v2;
  while ( *(&pszDefault + v2) );
  result = ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, v2);
  v6 = (_QWORD *)*a2;
  while ( v6 )
  {
    if ( *(_DWORD *)(*a1 - 16) )
      ATL::CSimpleStringT<unsigned short,0>::Append(a1, L",", 1);
    v7 = (const void *)v6[2];
    v6 = (_QWORD *)*v6;
    result = ATL::CSimpleStringT<unsigned short,0>::Append(a1, v7, *((_DWORD *)v7 - 4));
  }
  return result;
}
