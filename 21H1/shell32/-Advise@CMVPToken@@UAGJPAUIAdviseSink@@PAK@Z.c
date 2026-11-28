/*
 * XREFs of ?Advise@CMVPToken@@UAGJPAUIAdviseSink@@PAK@Z @ 0x69B38C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CMVPToken::Advise(LPOLEADVISEHOLDER *this, struct IAdviseSink *a2, unsigned int *a3)
{
  HRESULT OleAdviseHolder; // ecx

  OleAdviseHolder = 0;
  if ( !this[9] )
    OleAdviseHolder = CreateOleAdviseHolder(this + 9);
  if ( OleAdviseHolder >= 0 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IOleAdviseHolder *__hidden, IAdviseSink *, DWORD *), LPOLEADVISEHOLDER, struct IAdviseSink *, unsigned int *))this[9]->Advise)(
             this[9]->Advise,
             this[9],
             a2,
             a3);
  return OleAdviseHolder;
}
