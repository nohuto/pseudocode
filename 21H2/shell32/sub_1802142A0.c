/*
 * XREFs of sub_1802142A0 @ 0x1802142A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802142A0(__int64 a1, int a2)
{
  __int64 v3; // rcx
  HWND v4; // rax

  if ( a2 && (*(_BYTE *)(a1 + 776) & 8) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 1192);
    if ( v3 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 352LL))(v3, 1LL) )
      *(_DWORD *)(a1 + 776) |= 4u;
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*(HWND *)(a1 + 608));
      *(_DWORD *)(a1 + 776) |= 8u;
      *(_QWORD *)(a1 + 808) = v4;
    }
  }
  return 0LL;
}
