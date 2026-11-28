/*
 * XREFs of ?Invoke@CSearchStoreCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A350
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@WBI@AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA610 (-Invoke@CSearchStoreCommand@@WBI@AGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CSearchStoreCommand::Invoke(CSearchStoreCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CSimpleUICommand::Invoke(this, a2, a3);
}
