/*
 * XREFs of sub_180110310 @ 0x180110310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

int __fastcall sub_180110310(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  int result; // eax

  if ( (qword_180705B40 & 4) != 0 )
    result = sub_180224E74(a1, &unk_18064A8A0, *(unsigned int *)(a1 + 116));
  v2 = *(HWND *)(a1 + 104);
  *(_DWORD *)(a1 + 92) = 1;
  if ( v2 )
    result = PostMessageW(v2, *(_DWORD *)(a1 + 112), 0LL, 0LL);
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, *(unsigned int *)(a1 + 116));
  return result;
}
