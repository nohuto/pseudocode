/*
 * XREFs of ?end@CComDynamicUnkArray@ATL@@QAEPAPAUIUnknown@@XZ @ 0x69C828DA
 * Callers:
 *     ?Add@CComDynamicUnkArray@ATL@@QAEKPAUIUnknown@@@Z @ 0x69C7D88F (-Add@CComDynamicUnkArray@ATL@@QAEKPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

struct IUnknown **__thiscall ATL::CComDynamicUnkArray::end(ATL::CComDynamicUnkArray *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 1);
  if ( v1 >= 2 )
    this = *(ATL::CComDynamicUnkArray **)this;
  return (struct IUnknown **)((char *)this + 4 * v1);
}
