/*
 * XREFs of ?GetDisplayText@CDropListControlBase@@UAGJPAPAG@Z @ 0x69B0D190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 *     ?_GetCompositeMismatch@CDropListControlBase@@KGJPAPAG@Z @ 0x69B0E712 (-_GetCompositeMismatch@CDropListControlBase@@KGJPAPAG@Z.c)
 */

int __stdcall CDropListControlBase::GetDisplayText(CDropListControlBase *this, unsigned __int16 **a2)
{
  int v2; // eax
  unsigned __int16 **savedregs; // [esp+0h] [ebp+0h]

  v2 = *((_DWORD *)this + 47);
  if ( !v2 )
    return CPropertyControlBase::GetDisplayText(this, a2);
  if ( *((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 47) = 0;
    v2 = 0;
  }
  if ( v2 )
    return CDropListControlBase::_GetCompositeMismatch(savedregs);
  else
    return CPropertyControlBase::GetDisplayText(this, a2);
}
