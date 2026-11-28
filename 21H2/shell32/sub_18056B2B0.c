/*
 * XREFs of sub_18056B2B0 @ 0x18056B2B0
 * Callers:
 *     sub_180571B40 @ 0x180571B40 (sub_180571B40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 *     sub_18056AE88 @ 0x18056AE88 (sub_18056AE88.c)
 */

__int64 __fastcall sub_18056B2B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = 2LL;
  if ( *(_DWORD *)(a2 + 24) != *(_DWORD *)(v4 + 144) )
  {
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1) & 8) == 0 )
      return v5;
    v7 = 0;
LABEL_9:
    *(_DWORD *)(a1 + 120) |= 0x40u;
    return sub_18056AE88(a1, *(_DWORD *)(a2 + 24), v7);
  }
  v6 = *(_DWORD *)(a1 + 120);
  if ( (v6 & 2) == 0 )
  {
    sub_18055F6B8(v4, 1u);
    v6 = *(_DWORD *)(a1 + 120);
    v5 = 0LL;
  }
  *(_DWORD *)(a1 + 120) = v6 | 0x40;
  return v5;
}
