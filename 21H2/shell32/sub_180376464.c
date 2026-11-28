/*
 * XREFs of sub_180376464 @ 0x180376464
 * Callers:
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180376464(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 7;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1);
  switch ( v2 )
  {
    case 1:
    case 3:
      return 169;
    case 5:
      return 171;
    case 6:
      return 170;
    case 8:
      return 171;
  }
  return v1;
}
