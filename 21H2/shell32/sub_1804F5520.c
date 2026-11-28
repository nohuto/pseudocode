/*
 * XREFs of sub_1804F5520 @ 0x1804F5520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033DE14 @ 0x18033DE14 (sub_18033DE14.c)
 */

__int64 __fastcall sub_1804F5520(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !sub_1800981D0(a2, dword_180626B88) && !sub_18033DE14(v4) )
    return 2147500034LL;
  *v5 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
