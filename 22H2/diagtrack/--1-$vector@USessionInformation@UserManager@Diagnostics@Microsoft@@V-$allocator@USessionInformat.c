/*
 * XREFs of ??1?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801802B4
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$4 @ 0x1802C3F5A (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x18017EAF0 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::~vector<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 *a1)
{
  char *v1; // rdi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(*a1, a1[1]);
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)((a1[2] - (_QWORD)v1) & 0xFFFFFFFFFFFFFFE0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
