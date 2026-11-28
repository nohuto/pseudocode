/*
 * XREFs of sub_180253A3C @ 0x180253A3C
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 *     sub_1802771EC @ 0x1802771EC (sub_1802771EC.c)
 *     sub_1802D4980 @ 0x1802D4980 (sub_1802D4980.c)
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 *     sub_1803E2650 @ 0x1803E2650 (sub_1803E2650.c)
 *     sub_1803F5F08 @ 0x1803F5F08 (sub_1803F5F08.c)
 *     sub_1804CF834 @ 0x1804CF834 (sub_1804CF834.c)
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180253A3C(IStream **a1)
{
  IStream *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    return ((__int64 (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
  return result;
}
