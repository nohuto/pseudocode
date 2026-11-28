/*
 * XREFs of sub_18027D338 @ 0x18027D338
 * Callers:
 *     sub_18027F620 @ 0x18027F620 (sub_18027F620.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18027D338(__int64 (__fastcall ***a1)(_QWORD, const IID *, _QWORD *), _QWORD *a2)
{
  LPVOID v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = sub_180114470(0x48uLL);
  v6 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *(_QWORD *)v3 = off_1805D8618;
    *((_QWORD *)v3 + 2) = off_1805D84E8;
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 256;
    *((_DWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
  }
  sub_18000BBA0(&v6, (__int64)v3);
  if ( v6 )
    v4 = (**v6)(v6, &stru_1806230E0, a2);
  else
    v4 = -2147024882;
  sub_1800056F0((__int64 *)&v6);
  return v4;
}
