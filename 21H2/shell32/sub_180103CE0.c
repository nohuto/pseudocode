/*
 * XREFs of sub_180103CE0 @ 0x180103CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180103D60 @ 0x180103D60 (sub_180103D60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103CE0(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  sub_180103D60();
  if ( a4 == 2 && *(_QWORD *)(a1 + 96) && !StrCmpICW(a2, L"FirstPageDisplayed") )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  return 0LL;
}
