/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UAGJPAG@Z @ 0x69BA1210
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?Append@CComBSTR@ATL@@QAEJPBGH@Z @ 0x69A28311 (-Append@CComBSTR@ATL@@QAEJPBGH@Z.c)
 *     ?ocslen@@YGHPBG@Z @ 0x69BA3283 (-ocslen@@YGHPBG@Z.c)
 */

int __userpurge CAutoComplete::UpdatePendingText@<eax>(int a1@<ebx>, CAutoComplete *this, unsigned __int16 *pbstr)
{
  BSTR *v3; // esi
  int v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]

  v3 = (BSTR *)((char *)this + 1220);
  if ( *((_DWORD *)this + 305) && SysStringLen(*v3) || SysStringLen(pbstr) )
  {
    SysFreeString(*v3);
    *v3 = 0;
    v4 = ocslen(v6);
    ATL::CComBSTR::Append(v3, a1, pbstr, v4);
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 28), 1, 0);
  }
  return 0;
}
