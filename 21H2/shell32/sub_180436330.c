/*
 * XREFs of sub_180436330 @ 0x180436330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180437528 @ 0x180437528 (sub_180437528.c)
 */

__int64 __fastcall sub_180436330(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"ControlPanelIconWorkItem",
      0LL,
      0LL);
  if ( *(_BYTE *)(a1 + 97) )
    v2 = sub_180437528(a1);
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
      v4,
      L"ControlPanelIconWorkItem",
      0LL,
      1LL);
  return v2;
}
