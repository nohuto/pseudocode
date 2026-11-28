/*
 * XREFs of ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801EA458
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1801E7C68 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

BSTR *__fastcall ATL::CComBSTR::operator=(BSTR *a1, BSTR *a2)
{
  BSTR v4; // rax
  UINT v5; // eax

  SysFreeString(*a1);
  if ( *a2 )
  {
    v5 = SysStringByteLen(*a2);
    v4 = SysAllocStringByteLen((LPCSTR)*a2, v5);
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  if ( *a2 && !v4 )
    ATL::AtlThrowImpl(-2147024882);
  return a1;
}
