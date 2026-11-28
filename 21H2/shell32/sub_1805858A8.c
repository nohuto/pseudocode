/*
 * XREFs of sub_1805858A8 @ 0x1805858A8
 * Callers:
 *     sub_180585434 @ 0x180585434 (sub_180585434.c)
 *     sub_180585748 @ 0x180585748 (sub_180585748.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805858A8(void *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = a1;
  v3 = IUnknown_QueryService(0LL, &stru_180637D00, &stru_180637D00, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
