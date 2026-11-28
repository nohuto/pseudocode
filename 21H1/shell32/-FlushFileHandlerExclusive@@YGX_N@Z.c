/*
 * XREFs of ?FlushFileHandlerExclusive@@YGX_N@Z @ 0x6996952C
 * Callers:
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 */

void __cdecl FlushFileHandlerExclusive()
{
  CByteHashTable **v0; // eax
  int v1; // ecx
  void **v2; // eax

  if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v0, v1, 0, 0);
    v2 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( *v2 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v2, (int)*v2);
    *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0;
  }
}
