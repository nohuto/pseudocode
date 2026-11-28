/*
 * XREFs of ?DragOver@CFSDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69C07CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z @ 0x69C089B8 (-_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z @ 0x69C0922C (-_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z.c)
 */

int __stdcall CFSDropTarget::DragOver(CFSDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v4; // eax
  CFSDropTarget *v5; // ebx
  unsigned int v6; // eax

  if ( *((_DWORD *)this + 5) == a2 && *a4 == *((_DWORD *)this + 8) )
  {
    v4 = *((_DWORD *)this + 7);
    v5 = (CFSDropTarget *)((char *)this - 8);
  }
  else
  {
    v6 = *a4;
    v5 = (CFSDropTarget *)((char *)this - 8);
    *((_DWORD *)this + 5) = a2;
    *((_DWORD *)this + 8) = v6;
    v4 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 8), a2, a4, 0);
    *((_DWORD *)this + 7) = v4;
  }
  *a4 = v4;
  if ( !*((_DWORD *)this + 22) )
    CFSDropTarget::_AddDescriptionToDataObject(v5, v4);
  return 0;
}
