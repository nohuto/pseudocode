/*
 * XREFs of sub_1804C10F0 @ 0x1804C10F0
 * Callers:
 *     sub_18015E750 @ 0x18015E750 (sub_18015E750.c)
 *     sub_18015E760 @ 0x18015E760 (sub_18015E760.c)
 *     sub_18015E770 @ 0x18015E770 (sub_18015E770.c)
 *     sub_18015E780 @ 0x18015E780 (sub_18015E780.c)
 *     sub_18015E790 @ 0x18015E790 (sub_18015E790.c)
 *     sub_18015E7A0 @ 0x18015E7A0 (sub_18015E7A0.c)
 *     sub_18015E7B0 @ 0x18015E7B0 (sub_18015E7B0.c)
 *     sub_18015E7C0 @ 0x18015E7C0 (sub_18015E7C0.c)
 *     sub_18015E7D0 @ 0x18015E7D0 (sub_18015E7D0.c)
 *     sub_1804C11B0 @ 0x1804C11B0 (sub_1804C11B0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C10F0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778((volatile signed __int32 *)(2 * v1 + 16));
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
