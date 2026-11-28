/*
 * XREFs of ?SetSite@CTrackShellMenu@@UAGJPAUIUnknown@@@Z @ 0x69CD37B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __stdcall CTrackShellMenu::SetSite(ElementWrapper **this, struct IUnknown *a2)
{
  SafeRelease<IUnknown>(this + 5);
  this[5] = (ElementWrapper *)a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  return 0;
}
