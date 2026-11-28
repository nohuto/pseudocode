/*
 * XREFs of sub_1803FF3D0 @ 0x1803FF3D0
 * Callers:
 *     sub_1803FBE20 @ 0x1803FBE20 (sub_1803FBE20.c)
 *     sub_1803FBF00 @ 0x1803FBF00 (sub_1803FBF00.c)
 * Callees:
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FF3D0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_1801217A4((volatile signed __int32 *)(a1 + 12));
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 32) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return v3;
}
