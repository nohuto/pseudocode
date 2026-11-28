/*
 * XREFs of sub_180030C48 @ 0x180030C48
 * Callers:
 *     sub_180030C20 @ 0x180030C20 (sub_180030C20.c)
 *     sub_180031C9C @ 0x180031C9C (sub_180031C9C.c)
 * Callees:
 *     sub_180030AE4 @ 0x180030AE4 (sub_180030AE4.c)
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030C48(IUnknown *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+38h] [rbp+10h]

  v1 = 0;
  if ( (int)sub_180030C8C(a1) >= 0 )
  {
    v1 = sub_180030AE4(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
