/*
 * XREFs of sub_18007D260 @ 0x18007D260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007D260(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0LL;
  if ( a2 - 1 < *(_DWORD *)(a1 + 20) )
  {
    v4 = 16LL * (a2 - 1);
    if ( *(_QWORD *)(v4 + *(_QWORD *)(a1 + 8)) )
    {
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24))(*(_QWORD *)(a1 + 24), &unk_18061E358, &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 32LL))(
          v6,
          a1 + 32,
          (unsigned int)(*(_DWORD *)(a1 + 16) - 1),
          v2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      sub_180034C18((__int64 *)(v4 + *(_QWORD *)(a1 + 8)));
      *(_QWORD *)(v4 + *(_QWORD *)(a1 + 8) + 8) = 0LL;
      --*(_DWORD *)(a1 + 16);
      return 0LL;
    }
  }
  return 2147746304LL;
}
