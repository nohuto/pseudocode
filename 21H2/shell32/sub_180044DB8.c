/*
 * XREFs of sub_180044DB8 @ 0x180044DB8
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 * Callees:
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044DB8(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx

  result = 0LL;
  v2 = a1 + 16;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      result = sub_180044DB8(*(_QWORD *)(a1 + 24));
      if ( (int)result < 0 )
        return result;
      v6 = *(_QWORD *)(v4 + 16);
      ++*(_DWORD *)v4;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v5,
                 0LL,
                 &stru_18061F0F8,
                 v2);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker(a1 + 16);
    }
    if ( (int)result >= 0 )
      ++*(_DWORD *)a1;
  }
  return result;
}
