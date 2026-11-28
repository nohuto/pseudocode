/*
 * XREFs of sub_18003F2F0 @ 0x18003F2F0
 * Callers:
 *     sub_180156D90 @ 0x180156D90 (sub_180156D90.c)
 *     sub_180156DA0 @ 0x180156DA0 (sub_180156DA0.c)
 *     sub_180156DB0 @ 0x180156DB0 (sub_180156DB0.c)
 *     sub_180156DC0 @ 0x180156DC0 (sub_180156DC0.c)
 *     sub_180156DD0 @ 0x180156DD0 (sub_180156DD0.c)
 *     sub_180156DE0 @ 0x180156DE0 (sub_180156DE0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003F2F0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778(2 * v1 + 16);
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1LL);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v3;
}
