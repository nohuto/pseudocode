/*
 * XREFs of sub_1804B24D0 @ 0x1804B24D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B24D0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  int v4; // ebx
  _DWORD *v5; // rax

  v2 = (__int64 *)(a1 + 72);
  v4 = -2147467260;
  v5 = (_DWORD *)*v2;
  if ( *v2 )
    LODWORD(v5) = *v5;
  if ( (int)v5 < 24 )
  {
    v4 = sub_1800FE694(v2, a2);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v4;
}
