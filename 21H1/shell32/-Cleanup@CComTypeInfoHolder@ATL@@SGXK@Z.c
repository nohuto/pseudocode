/*
 * XREFs of ?Cleanup@CComTypeInfoHolder@ATL@@SGXK@Z @ 0x69C7E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QAEPAXI@Z @ 0x69A1D640 (--_Estringdispid@CComTypeInfoHolder@ATL@@QAEPAXI@Z.c)
 */

void __stdcall ATL::CComTypeInfoHolder::Cleanup(unsigned int a1)
{
  int v1; // ecx
  ATL::CComTypeInfoHolder::stringdispid *v2; // ecx

  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 12);
    if ( v1 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    *(_DWORD *)(a1 + 12) = 0;
    v2 = *(ATL::CComTypeInfoHolder::stringdispid **)(a1 + 20);
    if ( v2 )
      ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v2, *(_DWORD *)(a1 + 20));
    *(_DWORD *)(a1 + 20) = 0;
  }
}
