/*
 * XREFs of sub_18031FFFC @ 0x18031FFFC
 * Callers:
 *     sub_180322740 @ 0x180322740 (sub_180322740.c)
 *     sub_180322780 @ 0x180322780 (sub_180322780.c)
 *     sub_1803227C0 @ 0x1803227C0 (sub_1803227C0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FFFC(int *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (char *)sub_180114470(0x58uLL);
  if ( v6 )
  {
    v7 = *a1;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_QWORD *)v6 = off_1805D83A8;
    *((_QWORD *)v6 + 2) = off_1805D8F78;
    *((_DWORD *)v6 + 6) = 0;
    *(IID *)(v6 + 28) = stru_180625EE0;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = off_1805DD950;
    *((_QWORD *)v6 + 2) = off_1805DD8D0;
    *((_DWORD *)v6 + 20) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
