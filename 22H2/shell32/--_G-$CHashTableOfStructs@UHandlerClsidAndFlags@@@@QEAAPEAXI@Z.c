/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800B0294
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A384 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18004BF34 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800B022C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800B0304 (-FlushFileClassExclusive@@YAX_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
