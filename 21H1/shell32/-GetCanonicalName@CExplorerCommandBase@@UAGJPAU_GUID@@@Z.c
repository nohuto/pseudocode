/*
 * XREFs of ?GetCanonicalName@CExplorerCommandBase@@UAGJPAU_GUID@@@Z @ 0x69A98800
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

unsigned int __stdcall CExplorerCommandBase::GetCanonicalName(CExplorerCommandBase *this, struct _GUID *a2)
{
  const struct _GUID *v3; // [esp+0h] [ebp-8h]
  const struct _GUID *v4; // [esp+4h] [ebp-4h]

  *a2 = *(struct _GUID *)((char *)this + 8);
  return IsEqualGUID(v3, v4) != 0 ? 0x80004001 : 0;
}
