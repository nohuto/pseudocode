/*
 * XREFs of ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802099BC
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180209470 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x18020A500 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 */

__int64 __fastcall CNameValuePairs::ParseLicenseState(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( (unsigned __int8)CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
                          a2,
                          L"LicenseState",
                          &v7) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v7 + 8);
    if ( !v5 )
      goto LABEL_15;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( (unsigned int)_o__wcsicmp(v5, L"SL_LICENSING_STATUS_LICENSED") )
    {
      if ( (unsigned int)_o__wcsicmp(v5, L"SL_LICENSING_STATUS_UNLICENSED") )
      {
        if ( (unsigned int)_o__wcsicmp(v5, L"SL_LICENSING_STATUS_NOTIFICATION") )
        {
          if ( (unsigned int)_o__wcsicmp(v5, L"SL_LICENSING_STATUS_IN_GRACE_PERIOD") )
          {
            v4 = -2147023288;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
          }
          else
          {
            *(_DWORD *)(a1 + 48) = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 48) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 48) = 1;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 48) = 2;
    }
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
