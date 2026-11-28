/*
 * XREFs of sub_1804A5880 @ 0x1804A5880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDC2C @ 0x1802CDC2C (sub_1802CDC2C.c)
 */

__int64 __fastcall sub_1804A5880(__int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  v2 = v1;
  if ( v1 < 0 )
    sub_1802CDC2C(v1);
  return v2;
}
