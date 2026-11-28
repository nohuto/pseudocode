/*
 * XREFs of sub_18055977C @ 0x18055977C
 * Callers:
 *     sub_180558620 @ 0x180558620 (sub_180558620.c)
 *     sub_180558C70 @ 0x180558C70 (sub_180558C70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055977C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 2LL);
  SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, 0, 0, 0x96u);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, 0LL);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, a1 + 136, 0LL);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 32) + 24LL))(a1 + 32, 0LL, 0LL);
  *(_DWORD *)(a1 + 232) &= ~1u;
  return result;
}
