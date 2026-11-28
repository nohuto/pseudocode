/*
 * XREFs of sub_18027CFE4 @ 0x18027CFE4
 * Callers:
 *     sub_180289180 @ 0x180289180 (sub_180289180.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027CFE4(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)sub_180114470(0x50uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = off_1805D83A8;
    *((_QWORD *)v4 + 2) = off_1805D8F78;
    *((_DWORD *)v4 + 6) = 0;
    *(_OWORD *)(v4 + 28) = xmmword_180636FA8;
    *((_DWORD *)v4 + 11) = 37600;
    *((_DWORD *)v4 + 12) = 37601;
    *((_QWORD *)v4 + 7) = L"imageres.dll";
    *((_DWORD *)v4 + 16) = 5377;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = off_1805D83A8;
    *((_QWORD *)v4 + 2) = off_1805D8820;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
