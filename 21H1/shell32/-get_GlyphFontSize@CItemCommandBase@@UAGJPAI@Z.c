/*
 * XREFs of ?get_GlyphFontSize@CItemCommandBase@@UAGJPAI@Z @ 0x69972C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::get_GlyphFontSize(CItemCommandBase *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 27);
  return 0;
}
