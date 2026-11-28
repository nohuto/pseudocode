/*
 * XREFs of sub_1805578F0 @ 0x1805578F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805578F0(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _WORD *a5, int a6)
{
  __int64 (__fastcall ***v6)(_QWORD, void *); // rcx
  __int64 result; // rax

  v6 = *(__int64 (__fastcall ****)(_QWORD, void *))(a1 + 80);
  result = 2147500034LL;
  if ( !v6 || a2 )
  {
    *a3 = 0LL;
  }
  else
  {
    result = (**v6)(v6, &unk_1806344D0);
    *a4 = 1;
    if ( a6 > 0 )
      *a5 = 0;
  }
  return result;
}
