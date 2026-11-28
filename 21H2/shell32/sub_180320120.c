/*
 * XREFs of sub_180320120 @ 0x180320120
 * Callers:
 *     sub_1803226B0 @ 0x1803226B0 (sub_1803226B0.c)
 *     sub_1803226E0 @ 0x1803226E0 (sub_1803226E0.c)
 *     sub_180322710 @ 0x180322710 (sub_180322710.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180320120(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v8 = (char *)sub_180114470(0x60uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = off_1805D83A8;
    *((_QWORD *)v8 + 2) = off_1805D8F78;
    *((_DWORD *)v8 + 6) = 0;
    *(IID *)(v8 + 28) = stru_180625EE0;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = off_1805DDA00;
    *((_QWORD *)v8 + 2) = off_1805DDB30;
    *((_QWORD *)v8 + 10) = a1;
    *((_QWORD *)v8 + 11) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
