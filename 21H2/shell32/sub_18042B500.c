/*
 * XREFs of sub_18042B500 @ 0x18042B500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180253960 @ 0x180253960 (sub_180253960.c)
 */

void __fastcall sub_18042B500(DirectUI::Element *a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rcx

  v1 = *((_QWORD *)a1 + 26);
  if ( v1 )
    *(_QWORD *)(v1 + 16) = 0LL;
  v3 = (volatile signed __int32 *)*((_QWORD *)a1 + 26);
  *((_QWORD *)a1 + 26) = 0LL;
  if ( v3 )
    sub_180253960(v3);
  v4 = *((_QWORD *)a1 + 25);
  *((_QWORD *)a1 + 25) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::OnDestroy(a1);
}
