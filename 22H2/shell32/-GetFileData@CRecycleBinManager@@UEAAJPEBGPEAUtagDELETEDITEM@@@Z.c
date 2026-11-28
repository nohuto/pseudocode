/*
 * XREFs of ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1803C40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18009A220 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::GetFileData(LPCWSTR *this, WCHAR *a2, struct tagDELETEDITEM *a3)
{
  int v5; // edi
  struct IRecycleBin *v6; // rbx
  struct IRecycleBin *v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = -2147024809;
  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    *((_OWORD *)a3 + 1) = 0LL;
    v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v5 = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, struct tagDELETEDITEM *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
