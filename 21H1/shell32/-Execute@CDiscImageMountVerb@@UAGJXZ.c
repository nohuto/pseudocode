/*
 * XREFs of ?Execute@CDiscImageMountVerb@@UAGJXZ @ 0x69B942F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B949C0 (-Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CDiscImageMountVerb::Execute(struct IShellItemArray **this)
{
  return CDiscImageMountVerb::Invoke((CDiscImageMountVerb *)(this + 16), this[15], 0);
}
