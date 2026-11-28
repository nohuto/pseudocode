/*
 * XREFs of ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x180515104
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180515320 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1805156D0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenLocationTask *__fastcall COpenLocationTask::`scalar deleting destructor'(COpenLocationTask *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
