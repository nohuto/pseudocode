/*
 * XREFs of ?QueryService@CCommandModuleSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x698EB770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CCommandModuleSite::QueryService(
        CCommandModuleSite *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  int result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v5, savedregs) )
  {
    if ( *((_DWORD *)this + 3) )
      return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
               ***((_DWORD ***)this + 3),
               *((_DWORD *)this + 3),
               riid,
               ppvOut);
    result = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 3);
    if ( result >= 0 )
      return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
               ***((_DWORD ***)this + 3),
               *((_DWORD *)this + 3),
               riid,
               ppvOut);
  }
  else if ( IsEqualGUID(v6, savedregsa) )
  {
    return QISearch((char *)this - 8, &`CCommandModuleSite::QueryInterface'::`2'::qit, riid, ppvOut);
  }
  else
  {
    return IUnknown_QueryService(*((IUnknown **)this - 1), guidService, riid, ppvOut);
  }
  return result;
}
