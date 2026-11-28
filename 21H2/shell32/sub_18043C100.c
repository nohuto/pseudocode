/*
 * XREFs of sub_18043C100 @ 0x18043C100
 * Callers:
 *     sub_18043E637 @ 0x18043E637 (sub_18043E637.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043C100(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 48LL))(*v1, 0LL);
  }
  return result;
}
