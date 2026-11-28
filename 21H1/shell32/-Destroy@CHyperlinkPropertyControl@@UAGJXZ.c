/*
 * XREFs of ?Destroy@CHyperlinkPropertyControl@@UAGJXZ @ 0x69B0D0C0
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@W3AGJXZ @ 0x699ACA40 (-Destroy@CHyperlinkPropertyControl@@W3AGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@CPropertyControlBase@@UAGJXZ @ 0x698F5BE0 (-Destroy@CPropertyControlBase@@UAGJXZ.c)
 */

int __stdcall CHyperlinkPropertyControl::Destroy(CHyperlinkPropertyControl *this)
{
  int v1; // eax
  int v2; // edx
  int v3; // ebx

  v1 = CPropertyControlBase::Destroy(this);
  v2 = *((_DWORD *)this + 48);
  v3 = v1;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2, 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 48) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 48) + 8),
      *((_DWORD *)this + 48));
    *((_DWORD *)this + 48) = 0;
  }
  return v3;
}
