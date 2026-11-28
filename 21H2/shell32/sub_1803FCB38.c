/*
 * XREFs of sub_1803FCB38 @ 0x1803FCB38
 * Callers:
 *     sub_1803FFD40 @ 0x1803FFD40 (sub_1803FFD40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDE68 @ 0x1803FDE68 (sub_1803FDE68.c)
 */

__int64 __fastcall sub_1803FCB38(_QWORD *a1, _DWORD *a2, int *a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_180114470(0x28uLL);
  if ( v6 )
  {
    v8 = sub_1803FDE68(v6);
    v12 = 0LL;
    sub_1802081C4(&v12, v8);
    v9 = v12;
    v10 = *a3;
    *(_DWORD *)(v12 + 32) = *a2;
    *(_DWORD *)(v9 + 36) = v10;
    v7 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v9)(v9, &xmmword_180627698, a1);
    sub_18001757C(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
