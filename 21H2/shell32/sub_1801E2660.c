/*
 * XREFs of sub_1801E2660 @ 0x1801E2660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E2660(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v8); i >= 0; ++v4 )
  {
    if ( v4 >= v8 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, v4, &iid, &v7);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)i;
}
