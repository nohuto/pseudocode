/*
 * XREFs of sub_1800BBB1C @ 0x1800BBB1C
 * Callers:
 *     sub_1800BAB00 @ 0x1800BAB00 (sub_1800BAB00.c)
 *     sub_180251F90 @ 0x180251F90 (sub_180251F90.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800BD090 @ 0x1800BD090 (sub_1800BD090.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     sub_1800BD780 @ 0x1800BD780 (sub_1800BD780.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BBB1C(__int64 a1)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  void *v4; // rdi
  __int64 i; // rdi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID *v8; // rdi
  unsigned __int64 j; // rsi

  *(_QWORD *)a1 = off_1805C03D0;
  *(_QWORD *)(a1 + 16) = off_1805C0390;
  *(_QWORD *)(a1 + 24) = off_1805C0370;
  *(_QWORD *)(a1 + 32) = off_1805C0350;
  *(_QWORD *)(a1 + 40) = off_1805C0330;
  *(_QWORD *)(a1 + 48) = off_1805C0308;
  *(_QWORD *)(a1 + 56) = off_1805C02E0;
  *(_QWORD *)(a1 + 64) = off_1805C02A8;
  *(_QWORD *)(a1 + 72) = off_1805C0280;
  *(_QWORD *)(a1 + 80) = off_1805C0258;
  *(_QWORD *)(a1 + 88) = off_1805C0238;
  *(_QWORD *)(a1 + 96) = off_1805C0218;
  v2 = *(_QWORD *)(a1 + 248);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    sub_1800BD780(*(_QWORD *)(a1 + 248));
  }
  v3 = *(IUnknown **)(a1 + 120);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(
      *(_QWORD *)(a1 + 120),
      *(_QWORD *)(a1 + 152),
      *(_QWORD *)(a1 + 160),
      0LL,
      4,
      *(unsigned int *)(a1 + 176),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 16LL))(*(_QWORD *)(a1 + 120));
  }
  v4 = *(void **)(a1 + 200);
  if ( v4 )
  {
    sub_1800BD090(*(_QWORD *)(a1 + 200));
    sub_1800C5110(v4);
  }
  sub_1800C5110(*(LPVOID *)(a1 + 208));
  sub_180034C40((__int64 *)(a1 + 152));
  sub_180034C18((__int64 *)(a1 + 112));
  sub_180034C40((__int64 *)(a1 + 128));
  sub_180035558((__int64 *)(a1 + 136));
  sub_180034C40((__int64 *)(a1 + 240));
  sub_180034C18((__int64 *)(a1 + 1352));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 256); i = (unsigned int)(i + 1) )
    RegCloseKey(*(HKEY *)(a1 + 8 * i + 264));
  sub_1800BD5E4(*(_QWORD *)(a1 + 224), *(unsigned int *)(a1 + 232));
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  v6 = *(void **)(a1 + 1312);
  if ( v6 )
    DeleteObject(v6);
  v7 = *(void **)(a1 + 1320);
  if ( v7 )
    DeleteObject(v7);
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  v8 = (LPVOID *)(a1 + 1360);
  for ( j = 0LL; j < *(_QWORD *)(a1 + 1368); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v8 + j));
    *((_QWORD *)*v8 + j) = 0LL;
  }
  CoTaskMemFree(*v8);
  *v8 = 0LL;
  *(_QWORD *)(a1 + 1368) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  sub_18001CDF8(a1 + 1360);
  `eh vector destructor iterator'((void *)(a1 + 776), 8uLL, 0x40uLL, (void (*)(void *))sub_180006170);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
