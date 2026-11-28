/*
 * XREFs of sub_180553B78 @ 0x180553B78
 * Callers:
 *     sub_180557108 @ 0x180557108 (sub_180557108.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180553B78(_QWORD *a1, _DWORD *a2, int *a3, __int64 *a4)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD *v13; // rbx
  _DWORD *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  *a1 = 0LL;
  v9 = sub_180114470(0xF0uLL);
  if ( v9 )
  {
    v10 = sub_180206688((__int64)v9);
    v15 = 0LL;
    sub_1802081C4((__int64 *)&v15, v10);
    v11 = *a4;
    v12 = *a3;
    v13 = v15;
    v15[39] = *a2;
    v13[38] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
    *a1 = v13;
    sub_18001757C((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
