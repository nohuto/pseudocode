/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1803C4AA0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18009A220 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(LPCWSTR *this, WCHAR *a2)
{
  int v4; // edi
  struct IRecycleBin *v5; // rbx
  struct IRecycleBin *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *))(*(_QWORD *)v7 + 128LL))(v7, a2);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
