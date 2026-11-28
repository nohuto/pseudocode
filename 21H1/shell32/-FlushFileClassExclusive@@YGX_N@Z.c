/*
 * XREFs of ?FlushFileClassExclusive@@YGX_N@Z @ 0x69968BD8
 * Callers:
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 *     _FlushFileClass@0 @ 0x69968BB8 (_FlushFileClass@0.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __cdecl FlushFileClassExclusive()
{
  CByteHashTable **v0; // eax
  void **v1; // eax
  int v2[2]; // [esp+0h] [ebp-Ch] BYREF

  if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v2[1] = 0;
    v2[0] = (int)lambda_27affc5a74ca87fb4d7608e1360cfe4c_::_lambda_invoker_stdcall_;
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    CByteHashTable::_RemoveCallback(
      *v0,
      (int)v2,
      (void (__stdcall *)(unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
      v2);
    v1 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( *v1 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v1, (int)*v1);
    *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0;
  }
}
