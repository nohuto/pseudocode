/*
 * XREFs of sub_1804F1280 @ 0x1804F1280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F1280(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d

  v2 = a1 - 176;
  v3 = -2147467259;
  if ( !a1 )
    v2 = 88LL;
  if ( *(_QWORD *)v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v2 + 40LL))(
             *(_QWORD *)v2,
             a2,
             2147500037LL);
  return v3;
}
