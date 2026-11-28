/*
 * XREFs of _UninitializeFolderTypeCache@0 @ 0x69958C00
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall UninitializeFolderTypeCache()
{
  _DWORD v0[2]; // [esp+0h] [ebp-Ch] BYREF

  if ( !g_bProcessShutdown && g_pftdCache )
  {
    v0[1] = 0;
    v0[0] = _ReleaseDescriptionCB;
    CByteHashTable::_RemoveCallback(
      g_pftdCache,
      (int)g_pftdCache,
      CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
      v0);
    if ( g_pftdCache )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache, (int)g_pftdCache);
    g_pftdCache = 0;
  }
}
