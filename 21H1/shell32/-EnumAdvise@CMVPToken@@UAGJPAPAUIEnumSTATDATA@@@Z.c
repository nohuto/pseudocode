/*
 * XREFs of ?EnumAdvise@CMVPToken@@UAGJPAPAUIEnumSTATDATA@@@Z @ 0x69B39270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CMVPToken::EnumAdvise(CMVPToken *this, struct IEnumSTATDATA **a2)
{
  HRESULT OleAdviseHolder; // ecx
  LPOLEADVISEHOLDER *v3; // esi

  OleAdviseHolder = 0;
  v3 = (LPOLEADVISEHOLDER *)((char *)this + 36);
  *a2 = 0;
  if ( !*((_DWORD *)this + 9) )
    OleAdviseHolder = CreateOleAdviseHolder(v3);
  if ( OleAdviseHolder >= 0 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IOleAdviseHolder *__hidden, IEnumSTATDATA **), LPOLEADVISEHOLDER, struct IEnumSTATDATA **))(*v3)->EnumAdvise)(
             (*v3)->EnumAdvise,
             *v3,
             a2);
  return OleAdviseHolder;
}
