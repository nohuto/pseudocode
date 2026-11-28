/*
 * XREFs of ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800B022C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A384 (-EnsureFileClassTables@@YA_NXZ.c)
 *     InvalidateFileClassAndHandler @ 0x1800B00A0 (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800B0294 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BDD18 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall FlushFileHandlerExclusive()
{
  CByteHashTable **v0; // rax
  int v1; // edx
  __int64 v2; // rcx

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v0, v1, 0LL, 0LL);
    v2 = *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v2 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
