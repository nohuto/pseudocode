/*
 * XREFs of sub_180225820 @ 0x180225820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225A50 @ 0x180225A50 (sub_180225A50.c)
 *     sub_1802275C0 @ 0x1802275C0 (sub_1802275C0.c)
 *     sub_1802276BC @ 0x1802276BC (sub_1802276BC.c)
 */

__int64 __fastcall sub_180225820(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  int v7; // ecx
  BOOL v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a1 + 140) && a4 && (((unsigned __int8)*(_DWORD *)(a3 + 32) ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
  {
    v7 = *(_DWORD *)(a3 + 32) & 2;
    v8 = v7 != 0;
    if ( *(_DWORD *)(a1 + 148) && a2 == 1 )
    {
      if ( v7 && *(_QWORD *)(a1 + 88) )
      {
        v9 = *(_QWORD *)(a1 + 72) - 0x4A2C25676A205B57LL;
        if ( *(_QWORD *)(a1 + 72) == 0x4A2C25676A205B57LL )
          v9 = *(_QWORD *)(a1 + 80) + 0x5C864A0578087E48LL;
        if ( !v9 )
        {
          v10 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 140) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v10 + 88LL))(
            v10,
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
          *(_DWORD *)(a1 + 140) = 0;
        }
        sub_1802276BC(a1 - 8);
      }
      sub_1802275C0(a1 - 8, *(unsigned int *)(a3 + 56), v8);
    }
    else if ( !a2 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v12 = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 88) + 128LL))(
          *(_QWORD *)(a1 + 88),
          &stru_180634838,
          &v12);
        v4 = v12;
      }
      sub_180225A50(a1, v4);
      sub_180034C18(&v12);
    }
  }
  return 0LL;
}
