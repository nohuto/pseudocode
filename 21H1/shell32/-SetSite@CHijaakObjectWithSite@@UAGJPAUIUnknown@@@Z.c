/*
 * XREFs of ?SetSite@CHijaakObjectWithSite@@UAGJPAUIUnknown@@@Z @ 0x6996D220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHijaakObjectWithSite::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 3, punk);
  return 0;
}
