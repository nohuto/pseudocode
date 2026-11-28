/*
 * XREFs of ?SetString@PropVariant@wil@@QAEJPBG@Z @ 0x1033925C
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z @ 0x10337E0F (-ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall wil::PropVariant::SetString(PROPVARIANT *pvar, unsigned __int16 *a2)
{
  int result; // eax

  PropVariantClear(pvar);
  result = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), &pvar->puiVal);
  if ( result >= 0 )
    pvar->vt = 31;
  return result;
}
