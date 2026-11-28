/*
 * XREFs of ?Advise@CFSTransfer@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x69C12220
 * Callers:
 *     ?Advise@CFSTransfer@@W3AGJPAUITransferAdviseSink@@PAK@Z @ 0x699B2100 (-Advise@CFSTransfer@@W3AGJPAUITransferAdviseSink@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CFSTransfer::Advise(IUnknown **this, IUnknown *punk, unsigned int *a3)
{
  int result; // eax
  _DWORD *v4; // edi

  result = -2147418113;
  *a3 = 0;
  if ( !this[9] )
  {
    IUnknown_Set(this + 9, punk);
    v4 = this + 10;
    *a3 = 180071595;
    if ( !this[10]
      && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, _DWORD *))punk->QueryInterface)(
           punk->QueryInterface,
           punk,
           &_GUID_b1fc31b7_97ea_4231_aa70_2df960a8fad6,
           v4) < 0 )
    {
      ATL::AtlComPtrAssign(v4, 0);
    }
    return 0;
  }
  return result;
}
