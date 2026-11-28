/*
 * XREFs of sub_1802B3524 @ 0x1802B3524
 * Callers:
 *     sub_1802B05BC @ 0x1802B05BC (sub_1802B05BC.c)
 *     sub_1802B0750 @ 0x1802B0750 (sub_1802B0750.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B3524(_QWORD *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // rcx

  *a4 = 0LL;
  v5 = a1[4];
  v8 = 16LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v5 + v8 + 8);
  if ( v10 )
    return (unsigned int)(**v10)(v10, a3, a4);
  if ( !*(_BYTE *)(v5 + v8 + 4) )
  {
    *(_BYTE *)(v5 + v8 + 4) = 1;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD, const IID *, __int64))(*a1 + 48LL))(
           a1,
           *(unsigned int *)(a1[4] + 16LL * a2),
           &iid,
           a1[4] + 16LL * a2 + 8) >= 0 )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1[4] + v8 + 8);
      return (unsigned int)(**v10)(v10, a3, a4);
    }
  }
  return v9;
}
