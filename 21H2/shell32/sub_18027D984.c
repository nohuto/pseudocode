/*
 * XREFs of sub_18027D984 @ 0x18027D984
 * Callers:
 *     sub_18027F620 @ 0x18027F620 (sub_18027F620.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18027D984(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *), _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v5 = sub_180114470(0x48uLL);
  v6 = v5;
  v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v5;
  if ( v5 )
  {
    v7 = *a1;
    v5[1] = 0LL;
    *v5 = off_1805D8618;
    v5[2] = off_1805D84E8;
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
    sub_18000BBA0(v5 + 5, v7);
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  sub_18000BBA0(&v10, (__int64)v6);
  if ( v10 )
    v8 = (**v10)(v10, &stru_1806230E0, a3);
  else
    v8 = -2147024882;
  sub_1800056F0((__int64 *)&v10);
  return v8;
}
