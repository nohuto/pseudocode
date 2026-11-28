/*
 * XREFs of ?_GetCompositeMismatch@CDropListControlBase@@KGJPAPAG@Z @ 0x69B0E712
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UAGJPAPAG@Z @ 0x69B0D190 (-GetDisplayText@CDropListControlBase@@UAGJPAPAG@Z.c)
 *     ?v_DrawContent@CDropListControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0F9C0 (-v_DrawContent@CDropListControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDropListControlBase::_GetCompositeMismatch(char **this)
{
  unsigned int v2; // kr00_4
  WCHAR Buffer[64]; // [esp+4h] [ebp-84h] BYREF

  LoadStringW(g_hinst, 0x30CAu, Buffer, 64);
  v2 = wcslen(Buffer);
  return _AllocStringWorker<CTCoAllocPolicy>(Buffer, v2, v2, this);
}
