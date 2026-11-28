/*
 * XREFs of sub_180403C10 @ 0x180403C10
 * Callers:
 *     sub_18015C1B0 @ 0x18015C1B0 (sub_18015C1B0.c)
 *     sub_18015C1C0 @ 0x18015C1C0 (sub_18015C1C0.c)
 *     sub_18015C1D0 @ 0x18015C1D0 (sub_18015C1D0.c)
 *     sub_18015C1E0 @ 0x18015C1E0 (sub_18015C1E0.c)
 *     sub_18015C1F0 @ 0x18015C1F0 (sub_18015C1F0.c)
 *     sub_18015C200 @ 0x18015C200 (sub_18015C200.c)
 *     sub_18015C210 @ 0x18015C210 (sub_18015C210.c)
 *     sub_18015C220 @ 0x18015C220 (sub_18015C220.c)
 *     sub_18015C230 @ 0x18015C230 (sub_18015C230.c)
 *     sub_18015C240 @ 0x18015C240 (sub_18015C240.c)
 *     sub_18015C250 @ 0x18015C250 (sub_18015C250.c)
 *     sub_18015C260 @ 0x18015C260 (sub_18015C260.c)
 *     sub_18015C270 @ 0x18015C270 (sub_18015C270.c)
 *     sub_180403D30 @ 0x180403D30 (sub_180403D30.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180403C10(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 144);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 144), v1 - 1, v1);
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
