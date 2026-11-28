/*
 * XREFs of sub_180220FD4 @ 0x180220FD4
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180220FD4(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx

  v1 = *(_DWORD *)(a1 + 800);
  if ( (v1 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 800) = v1 & 0xFFFFFFFB;
    v3 = *(_QWORD *)(a1 + 1216);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*(HWND *)(a1 + 632), *(HWND *)(a1 + 832));
    *(_DWORD *)(a1 + 800) &= ~8u;
    *(_QWORD *)(a1 + 832) = 0LL;
  }
  return 0LL;
}
