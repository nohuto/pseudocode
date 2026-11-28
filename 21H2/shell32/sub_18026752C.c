/*
 * XREFs of sub_18026752C @ 0x18026752C
 * Callers:
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026752C(__int64 a1, unsigned __int64 a2, __int64 a3, void *a4)
{
  HMODULE v8; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_1805D7D28;
  *(_QWORD *)(a1 + 8) = off_1805D7D50;
  *(_QWORD *)(a1 + 16) = off_1805D7D78;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  memset((void *)(a1 + 56), 0, 0xA0uLL);
  *(_DWORD *)(a1 + 216) = 0;
  memset((void *)(a1 + 220), 0, 0x800uLL);
  if ( a2 >= 0x10000 )
  {
    sub_180092E30((_WORD *)(a1 + 220), 1024LL, a2);
  }
  else
  {
    hLibModule = 0LL;
    v8 = sub_18023B1F0(&hLibModule);
    LoadStringW(v8, (unsigned __int16)a2, (LPWSTR)(a1 + 220), 1024);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  sub_180059218((volatile __int64 *)(a1 + 40), a4);
  return a1;
}
