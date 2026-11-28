/*
 * XREFs of sub_18055162C @ 0x18055162C
 * Callers:
 *     sub_1805506D0 @ 0x1805506D0 (sub_1805506D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055162C(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  __int64 v3; // r10

  v1 = a1 + 15;
  result = a1[15];
  if ( !result )
  {
    v3 = a1[13];
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, void *, _QWORD *))(*(_QWORD *)v3 + 64LL))(
        a1[13],
        a1[18],
        &unk_18066C988,
        a1 + 15);
      return *v1;
    }
  }
  return result;
}
