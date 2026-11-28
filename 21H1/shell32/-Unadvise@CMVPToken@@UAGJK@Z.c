/*
 * XREFs of ?Unadvise@CMVPToken@@UAGJK@Z @ 0x69B3A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CMVPToken::Unadvise(LPOLEADVISEHOLDER *this, unsigned int a2)
{
  HRESULT OleAdviseHolder; // ecx

  OleAdviseHolder = 0;
  if ( !this[9] )
    OleAdviseHolder = CreateOleAdviseHolder(this + 9);
  if ( OleAdviseHolder >= 0 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IOleAdviseHolder *__hidden, DWORD), LPOLEADVISEHOLDER, unsigned int))this[9]->Unadvise)(
             this[9]->Unadvise,
             this[9],
             a2);
  return OleAdviseHolder;
}
