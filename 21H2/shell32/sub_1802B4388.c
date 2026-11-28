/*
 * XREFs of sub_1802B4388 @ 0x1802B4388
 * Callers:
 *     sub_1802B4530 @ 0x1802B4530 (sub_1802B4530.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B567C @ 0x1802B567C (sub_1802B567C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B4388(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = off_1805DA140;
  *(_QWORD *)(a1 + 8) = off_1805DA1B0;
  *(_QWORD *)(a1 + 16) = off_1805DA178;
  *(_QWORD *)(a1 + 24) = off_1805DA218;
  *(_QWORD *)(a1 + 32) = off_1805DA1E8;
  sub_1802B567C();
  v2 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18((__int64 *)(a1 + 48));
  sub_180034C40((__int64 *)(a1 + 56));
  sub_180034C40((__int64 *)(a1 + 152));
  sub_180034C40((__int64 *)(a1 + 136));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  sub_180053E98(a1 + 176, v3, 0LL, 0LL);
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802B42A0, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  sub_18002BDEC((void **)(a1 + 216));
  v5 = *(void **)(a1 + 160);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 40));
}
