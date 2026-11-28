/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x180522CA8
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180522DF0 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180522F40 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
