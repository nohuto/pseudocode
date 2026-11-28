/*
 * XREFs of ?_OnSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 */

HRESULT __thiscall _OnSlideShow(void *this, struct IUnknown *a2, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  return _OnPlay(a2, a3, (int)this, 5, "slideshow", (int)this, 15360, 196611);
}
