/*
 * XREFs of sub_18055ADE0 @ 0x18055ADE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055ADE0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 40);
  sub_180034C18((__int64 *)(a1 + 40));
  *v2 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
