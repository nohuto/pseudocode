/*
 * XREFs of sub_180320244 @ 0x180320244
 * Callers:
 *     sub_180322830 @ 0x180322830 (sub_180322830.c)
 *     sub_1803228B0 @ 0x1803228B0 (sub_1803228B0.c)
 *     sub_1803228F0 @ 0x1803228F0 (sub_1803228F0.c)
 *     sub_180322940 @ 0x180322940 (sub_180322940.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180320244(int *a1, int *a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rbx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // edi

  *a4 = 0LL;
  v8 = (char *)sub_180114470(0x58uLL);
  if ( v8 )
  {
    v9 = *a2;
    v10 = *a1;
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = off_1805D83A8;
    *((_QWORD *)v8 + 2) = off_1805D8F78;
    *((_DWORD *)v8 + 6) = 0;
    *(IID *)(v8 + 28) = stru_180625EE0;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 512;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = off_1805DD950;
    *((_QWORD *)v8 + 2) = off_1805DDAB0;
    *((_DWORD *)v8 + 20) = v10;
    *((_DWORD *)v8 + 21) = v9;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
    v11 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v8)(v8, a3, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  return v11;
}
