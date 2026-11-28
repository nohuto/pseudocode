/*
 * XREFs of ?SetUserName@CCachedUserName@@QAEJPBG0KPAG@Z @ 0x6996E0D8
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UAGJPBG0KPAPAG@Z @ 0x6996E010 (-ResolveStringSid@CSidResolver@@UAGJPBG0KPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Reset@CCachedUserName@@AAEXXZ @ 0x6996E16E (-_Reset@CCachedUserName@@AAEXXZ.c)
 */

int __thiscall CCachedUserName::SetUserName(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5)
{
  int v6; // ecx
  unsigned int v7; // kr04_4
  unsigned int v8; // kr08_4

  CCachedUserName::_Reset((CCachedUserName *)this);
  v6 = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), this);
  if ( v6 >= 0 )
  {
    v7 = wcslen(a3);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(a3, v7, v7, this + 1);
    if ( v6 >= 0 )
    {
      v8 = wcslen(a5);
      v6 = _AllocStringWorker<CTCoAllocPolicy>(a5, v8, v8, this + 3);
      if ( v6 >= 0 )
        this[2] = a4;
    }
  }
  return v6;
}
