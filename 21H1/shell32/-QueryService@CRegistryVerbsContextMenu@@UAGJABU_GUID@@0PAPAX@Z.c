/*
 * XREFs of ?QueryService@CRegistryVerbsContextMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x69928A20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CRegistryVerbsContextMenu::QueryService(
        IUnknown **this,
        const struct _GUID *Buf1,
        const struct _GUID *riid,
        void **ppvOut)
{
  size_t v5; // [esp-4h] [ebp-8h]
  size_t v6; // [esp-4h] [ebp-8h]
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  LODWORD(v5) = 16;
  if ( !memcmp(Buf1, &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244, v5) )
    return QISearch(this - 3, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppvOut);
  LODWORD(v6) = 16;
  if ( !memcmp(Buf1, &IID_ICreatingProcessError, v6)
    || ((unsigned int)this[20] & 0x4000000) != 0 && IsEqualGUID(v7, savedregs) )
  {
    return QISearch(this - 3, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppvOut);
  }
  else
  {
    return IUnknown_QueryService(this[6], Buf1, riid, ppvOut);
  }
}
