/*
 * XREFs of sub_1804BD3C0 @ 0x1804BD3C0
 * Callers:
 *     sub_1803CFBA0 @ 0x1803CFBA0 (sub_1803CFBA0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804BD3C0(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *a1 = &off_1805E3D20;
  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    a1[3] = 0LL;
  }
  v3 = a1[2];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
