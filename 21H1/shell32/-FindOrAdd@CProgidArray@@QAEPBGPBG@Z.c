/*
 * XREFs of ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z @ 0x69925E91 (-InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YGJPAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AAVCProgidArray@@@Z @ 0x69A6DC89 (-AppendToProgIdArray@StateRepoHelpers@@YGJPAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launch.c)
 *     ?MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z @ 0x69A6EDEB (-MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__thiscall CProgidArray::FindOrAdd(CProgidArray *this, const unsigned __int16 *lpString2)
{
  const WCHAR *v3; // ecx
  int v4; // edi
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  LPWSTR *v8; // ecx
  LPWSTR ppwsz; // [esp+10h] [ebp-8h] BYREF

  v3 = lpString2;
  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_DWORD *)this + 4 * v5), -1, v3, -1, 1) != 2 )
    {
      v3 = lpString2;
      if ( (unsigned int)++v5 >= *((_DWORD *)this + 1) )
        goto LABEL_2;
    }
    v4 = *(_DWORD *)(*(_DWORD *)this + 4 * v5);
  }
LABEL_2:
  if ( !v4 && SHStrDupW(lpString2, &ppwsz) >= 0 )
  {
    v7 = *((_DWORD *)this + 1);
    if ( v7 == *((_DWORD *)this + 3)
      && CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
           this,
           v7 + 1,
           v6) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v8 = (LPWSTR *)(*(_DWORD *)this + 4 * (*((_DWORD *)this + 1))++);
      if ( v8 )
        *v8 = ppwsz;
      return ppwsz;
    }
  }
  return (const unsigned __int16 *)v4;
}
