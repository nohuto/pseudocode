/*
 * XREFs of ?SetTextColor@CStaticPropertyControl@@UAGJK@Z @ 0x69B2DA00
 * Callers:
 *     ?SetTextColor@CStaticPropertyControl@@W3AGJK@Z @ 0x699AD2E0 (-SetTextColor@CStaticPropertyControl@@W3AGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetTextColor@CPropertyControlBase@@UAGJK@Z @ 0x698E73A0 (-SetTextColor@CPropertyControlBase@@UAGJK@Z.c)
 */

int __stdcall CStaticPropertyControl::SetTextColor(CStaticPropertyControl *this, unsigned int a2)
{
  int result; // eax
  int v3; // ecx

  result = CPropertyControlBase::SetTextColor(this, a2);
  if ( result >= 0 )
  {
    v3 = *((_DWORD *)this + 44);
    if ( v3 )
      return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v3 + 28))(
               *(_DWORD *)(*(_DWORD *)v3 + 28),
               v3,
               a2);
  }
  return result;
}
