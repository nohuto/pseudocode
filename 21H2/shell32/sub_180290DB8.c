/*
 * XREFs of sub_180290DB8 @ 0x180290DB8
 * Callers:
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180291274 @ 0x180291274 (sub_180291274.c)
 *     sub_180293F34 @ 0x180293F34 (sub_180293F34.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180290DB8(__int64 *a1, _QWORD *a2, __int64 *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_180114470(0x40uLL);
  if ( v6 )
  {
    v8 = sub_180291274(v6);
    v12 = 0LL;
    sub_1802081C4(&v12, v8);
    v13 = 0LL;
    v9 = *a3;
    v10 = v12;
    v7 = sub_180293F34(v12, *a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v7 = 0;
    }
    sub_18001757C(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
