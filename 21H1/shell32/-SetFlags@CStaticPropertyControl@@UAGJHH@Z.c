/*
 * XREFs of ?SetFlags@CStaticPropertyControl@@UAGJHH@Z @ 0x69B2D980
 * Callers:
 *     ?SetFlags@CStaticPropertyControl@@W3AGJHH@Z @ 0x699AD2C0 (-SetFlags@CStaticPropertyControl@@W3AGJHH@Z.c)
 *     ??0CStaticPropertyControl@@QAE@XZ @ 0x69B2D71E (--0CStaticPropertyControl@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetFlags@CPropertyControlBase@@UAGJHH@Z @ 0x698E0720 (-SetFlags@CPropertyControlBase@@UAGJHH@Z.c)
 */

int __stdcall CStaticPropertyControl::SetFlags(CStaticPropertyControl *this, int a2, int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 44);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v3 + 36))(
      *(_DWORD *)(*(_DWORD *)v3 + 36),
      v3,
      a2 | 2,
      a3);
  return CPropertyControlBase::SetFlags(this, a2 | 2, a3);
}
