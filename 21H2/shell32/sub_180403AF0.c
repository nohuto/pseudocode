/*
 * XREFs of sub_180403AF0 @ 0x180403AF0
 * Callers:
 *     sub_18015C0B0 @ 0x18015C0B0 (sub_18015C0B0.c)
 *     sub_18015C0C0 @ 0x18015C0C0 (sub_18015C0C0.c)
 *     sub_18015C0D0 @ 0x18015C0D0 (sub_18015C0D0.c)
 *     sub_18015C0E0 @ 0x18015C0E0 (sub_18015C0E0.c)
 *     sub_18015C0F0 @ 0x18015C0F0 (sub_18015C0F0.c)
 *     sub_18015C100 @ 0x18015C100 (sub_18015C100.c)
 *     sub_18015C110 @ 0x18015C110 (sub_18015C110.c)
 *     sub_18015C120 @ 0x18015C120 (sub_18015C120.c)
 *     sub_18015C130 @ 0x18015C130 (sub_18015C130.c)
 *     sub_18015C140 @ 0x18015C140 (sub_18015C140.c)
 *     sub_18015C150 @ 0x18015C150 (sub_18015C150.c)
 *     sub_18015C160 @ 0x18015C160 (sub_18015C160.c)
 *     sub_18015C170 @ 0x18015C170 (sub_18015C170.c)
 *     sub_18015C180 @ 0x18015C180 (sub_18015C180.c)
 *     sub_180403D40 @ 0x180403D40 (sub_180403D40.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180403AF0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 128LL))(v2, 1LL);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v3;
}
