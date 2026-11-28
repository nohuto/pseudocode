/*
 * XREFs of sub_1804F1890 @ 0x1804F1890
 * Callers:
 *     sub_1804F0F1C @ 0x1804F0F1C (sub_1804F0F1C.c)
 *     sub_1804F2960 @ 0x1804F2960 (sub_1804F2960.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F1890(__int64 a1)
{
  HWND *v1; // rax
  __int64 v2; // rcx

  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
  {
    v1 = *(HWND **)(a1 + 88);
    if ( *v1 )
    {
      InvalidateRect(*v1, 0LL, 1);
    }
    else if ( (*(_BYTE *)(a1 + 104) & 2) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 200LL))(*(_QWORD *)(a1 + 8), 0LL, 1LL);
    }
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, 1LL);
  }
  return 0LL;
}
