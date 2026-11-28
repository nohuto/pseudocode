/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x69C31980
 * Callers:
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2580 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FIL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
        CFreeThreadedConflictDialogProxyWrapper *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(
                            this,
                            &`CFreeThreadedConflictDialogProxyWrapper::QueryInterface'::`2'::s_rgQitab,
                            riid,
                            ppv);
  if ( FreeThreadedMarshaler < 0 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 3) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
                 ***((_DWORD ***)this + 3),
                 *((_DWORD *)this + 3),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 3);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
                 ***((_DWORD ***)this + 3),
                 *((_DWORD *)this + 3),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
