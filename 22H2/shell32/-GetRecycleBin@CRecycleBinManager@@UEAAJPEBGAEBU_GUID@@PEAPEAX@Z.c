/*
 * XREFs of ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803C41F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18009A220 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBin(LPCWSTR *this, WCHAR *a2, const struct _GUID *a3, void **a4)
{
  int v6; // edi
  struct IRecycleBin *v7; // rbx
  struct IRecycleBin *v9; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (**(__int64 (__fastcall ***)(struct IRecycleBin *, const struct _GUID *, void **))v9)(v9, a3, a4);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_1805AF500, a3, a4);
  }
  return (unsigned int)v6;
}
