/*
 * XREFs of ?get_BackgroundColor@CSimpleUICommandWithBackgroundColor@@UAGJPAK@Z @ 0x699704C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleUICommandWithBackgroundColor::get_BackgroundColor(
        CSimpleUICommandWithBackgroundColor *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 1);
  return 0;
}
