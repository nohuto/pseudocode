/*
 * XREFs of sub_18007D158 @ 0x18007D158
 * Callers:
 *     sub_1800BA080 @ 0x1800BA080 (sub_1800BA080.c)
 *     sub_1803412F0 @ 0x1803412F0 (sub_1803412F0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007D158(__int64 a1)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)a1 = off_1805C01E8;
  *(_QWORD *)(a1 + 16) = off_1805C01A0;
  *(_QWORD *)(a1 + 24) = off_1805C0170;
  v2 = *(_DWORD *)(a1 + 128);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = *(HWND *)(a1 + 120);
  if ( v3 )
    DestroyWindow(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  v4 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180035558((__int64 *)(a1 + 72));
  v5 = *(void **)(a1 + 104);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  sub_180034C40((__int64 *)(a1 + 88));
  v6 = *(void **)(a1 + 104);
  if ( v6 )
  {
    sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
