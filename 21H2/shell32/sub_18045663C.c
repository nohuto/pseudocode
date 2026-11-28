/*
 * XREFs of sub_18045663C @ 0x18045663C
 * Callers:
 *     sub_18045670C @ 0x18045670C (sub_18045670C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045663C(__int64 a1)
{
  __int64 v2; // rcx

  sub_180034C40((__int64 *)(a1 + 80));
  sub_180035558((__int64 *)(a1 + 72));
  sub_180034C40((__int64 *)(a1 + 64));
  sub_180034C18((__int64 *)(a1 + 88));
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)a1);
  sub_180018090((__int64 *)(a1 + 120));
  sub_180018090((__int64 *)(a1 + 112));
  return sub_180018090((__int64 *)(a1 + 104));
}
