/*
 * XREFs of sub_1802279A8 @ 0x1802279A8
 * Callers:
 *     sub_1802291F0 @ 0x1802291F0 (sub_1802291F0.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1802279A8(__int64 a1))(__int64)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 (__fastcall *result)(__int64); // rax
  void *v5; // rcx

  *(_QWORD *)a1 = off_1805D6AE0;
  *(_QWORD *)(a1 + 8) = off_1805D6A38;
  *(_QWORD *)(a1 + 16) = off_1805D6A18;
  *(_QWORD *)(a1 + 24) = off_1805D69E8;
  *(_QWORD *)(a1 + 32) = off_1805D69B8;
  sub_180034C18((__int64 *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_180035558((__int64 *)(a1 + 144));
  sub_180034C40((__int64 *)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 216) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(void **)(a1 + 160);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  result = sub_18002AC30(*(_QWORD *)(a1 + 176));
  v5 = *(void **)(a1 + 160);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    result = (__int64 (__fastcall *)(__int64))sub_180054C10(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  return result;
}
