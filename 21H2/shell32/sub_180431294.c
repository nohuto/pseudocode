/*
 * XREFs of sub_180431294 @ 0x180431294
 * Callers:
 *     sub_180431430 @ 0x180431430 (sub_180431430.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180431294(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805E9660;
  sub_180035558((__int64 *)(a1 + 80));
  sub_180034C40((__int64 *)(a1 + 96));
  sub_180035558((__int64 *)(a1 + 160));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  if ( !*(_BYTE *)(a1 + 112) )
  {
    v2 = *(_QWORD *)(a1 + 104);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  sub_180034C18((__int64 *)(a1 + 104));
  sub_180018090((__int64 *)(a1 + 72));
  sub_180018090((__int64 *)(a1 + 64));
  *(_QWORD *)a1 = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
