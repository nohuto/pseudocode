/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800B0304
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A384 (-EnsureFileClassTables@@YA_NXZ.c)
 *     FlushFileClass @ 0x1800B02B8 (FlushFileClass.c)
 * Callees:
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800B0294 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BDD18 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall FlushFileClassExclusive(__int64 a1)
{
  __int64 v1; // rcx
  CByteHashTable **v2; // rax
  int v3; // edx
  __int64 v4; // rcx
  void *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1) )
  {
    v6[1] = 0LL;
    v6[0] = lambda_fbd10868381b78c0a7e6bedf920b44a2_::_lambda_invoker_cdecl_;
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v1);
    CByteHashTable::_RemoveCallback(*v2, v3, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v6);
    v5 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v4);
    if ( v5 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v5);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v5) = 0LL;
  }
}
