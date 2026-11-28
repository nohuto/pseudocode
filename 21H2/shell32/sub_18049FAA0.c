/*
 * XREFs of sub_18049FAA0 @ 0x18049FAA0
 * Callers:
 *     sub_18049FC30 @ 0x18049FC30 (sub_18049FC30.c)
 *     sub_18049FCAC @ 0x18049FCAC (sub_18049FCAC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049FAA0(__int64 a1)
{
  __int64 v1; // rdi
  signed int v3; // ebx

  v1 = a1 + 32;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 8LL))(a1 + 32);
  if ( (unsigned int)SHCORE_162(sub_1804A1010, a1, 0LL, 0LL, 0LL, 0LL, 24) )
  {
    return 0;
  }
  else
  {
    v3 = sub_1800B4744();
    if ( v3 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)v3;
}
