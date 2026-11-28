/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJAEBV12@@Z @ 0x1801E8CA8
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801E7860 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x1801EAB50 (-_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 *     ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x1801EB344 (-_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComBSTR::Append(BSTR *this, BSTR *a2)
{
  OLECHAR *v2; // rsi
  unsigned int v4; // ebx
  OLECHAR *v5; // rcx
  HRESULT v6; // esi
  BSTR pbstrResult; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v4 = 0;
  if ( SysStringLen(*a2) )
  {
    v5 = *this;
    pbstrResult = 0LL;
    v6 = VarBstrCat(v5, v2, &pbstrResult);
    if ( v6 >= 0 )
    {
      SysFreeString(*this);
      *this = pbstrResult;
    }
    return (unsigned int)v6;
  }
  return v4;
}
