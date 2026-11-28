/*
 * XREFs of sub_18047D800 @ 0x18047D800
 * Callers:
 *     sub_180480290 @ 0x180480290 (sub_180480290.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18047D800(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx

  v2 = (volatile signed __int32 *)a1[4];
  if ( v2 )
    sub_18006A688(v2);
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    a1[2] = 0LL;
  }
  v4 = a1[1];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
