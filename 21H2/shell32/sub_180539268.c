/*
 * XREFs of sub_180539268 @ 0x180539268
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_1802DD7E4 @ 0x1802DD7E4 (sub_1802DD7E4.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539268(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_180622420, &iid, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_1806740A8, &v4) < 0 )
    {
      v1 = 2;
    }
    else
    {
      v1 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
