/*
 * XREFs of ?QueryInterface@CUnmappedXmlStorage@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CUnmappedXmlStorage::QueryInterface(IUnknown *this, const struct _GUID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // edi
  IUnknown *v4; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-8h]

  FreeThreadedMarshaler = QISearch(
                            this,
                            &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
                            riid,
                            ppv);
  if ( FreeThreadedMarshaler == -2147467262 )
  {
    if ( IsEqualGUID(v6, v8) )
    {
      *ppv = this;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))this->AddRef)(this->AddRef, this);
      return 0;
    }
    else if ( IsEqualGUID(v7, v9) )
    {
      v4 = this + 3;
      if ( !this[3].__vftable )
      {
        FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(this, (LPUNKNOWN *)&this[3]);
        if ( FreeThreadedMarshaler < 0 )
          return FreeThreadedMarshaler;
        v4 = this + 3;
      }
      return (*(int (__thiscall **)(_DWORD, IUnknown_vtbl *, const struct _GUID *, void **))v4->QueryInterface)(
               *(_DWORD *)v4->QueryInterface,
               v4->__vftable,
               riid,
               ppv);
    }
  }
  return FreeThreadedMarshaler;
}
