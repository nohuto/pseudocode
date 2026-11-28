/*
 * XREFs of ??$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@FileSystemInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PEA_K_K@Z @ 0x18029ED44
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C6EC0 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 */

__int64 __fastcall CTSimpleFixedArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::FindEx<FileSystemInterruptSource::CMatchSuspendedChild>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  char v8; // r15
  __int64 v9; // rbp

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a2 + 8);
    v9 = *(_QWORD *)(*a1 + 8 * v4);
    if ( ILIsEqual(*(LPCITEMIDLIST *)a2, *(LPCITEMIDLIST *)(v9 + 24)) )
    {
      if ( (v8 != 0) == (*(_BYTE *)(v9 + 32) != 0) )
        break;
    }
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
