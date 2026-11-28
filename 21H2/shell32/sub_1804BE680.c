/*
 * XREFs of sub_1804BE680 @ 0x1804BE680
 * Callers:
 *     sub_1804C1820 @ 0x1804C1820 (sub_1804C1820.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BEDB8 @ 0x1804BEDB8 (sub_1804BEDB8.c)
 *     sub_1804C15B0 @ 0x1804C15B0 (sub_1804C15B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BE680(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        _DWORD *a9)
{
  LPVOID v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  int v16; // edx

  *a1 = 0LL;
  v13 = sub_180114470(0x108uLL);
  if ( v13 )
  {
    v15 = sub_1804BEDB8(v13);
    LOBYTE(v16) = *a2;
    v14 = sub_1804C15B0(v15, v16, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v15)(v15, &xmmword_18062AED0, a1);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
