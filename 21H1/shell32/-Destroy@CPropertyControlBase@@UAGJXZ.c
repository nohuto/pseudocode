/*
 * XREFs of ?Destroy@CPropertyControlBase@@UAGJXZ @ 0x698F5BE0
 * Callers:
 *     ?Destroy@CPropertyControlBase@@W3AGJXZ @ 0x699A8620 (-Destroy@CPropertyControlBase@@W3AGJXZ.c)
 *     ?Destroy@CHyperlinkPropertyControl@@UAGJXZ @ 0x69B0D0C0 (-Destroy@CHyperlinkPropertyControl@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

int __stdcall CPropertyControlBase::Destroy(CPropertyControlBase *this)
{
  if ( *((_DWORD *)this + 7) )
  {
    *((_DWORD *)this + 5) = 1;
    (*(void (__thiscall **)(char *))(*((_DWORD *)this - 8) + 32))((char *)this - 32);
    CPropertyControlBase::_SetDesiredState((CPropertyControlBase *)((char *)this - 32), 0, 31);
    (*(void (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this - 8) + 12))(
      *(_DWORD *)(*((_DWORD *)this - 8) + 12),
      (char *)this - 32,
      0);
    *((_DWORD *)this + 8) = 0;
    SafeDestroyWindow((HWND *)this + 7);
  }
  return 0;
}
