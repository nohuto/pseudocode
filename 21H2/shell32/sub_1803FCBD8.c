/*
 * XREFs of sub_1803FCBD8 @ 0x1803FCBD8
 * Callers:
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDE68 @ 0x1803FDE68 (sub_1803FDE68.c)
 */

__int64 __fastcall sub_1803FCBD8(_QWORD *a1, _DWORD *a2, int *a3)
{
  unsigned int v3; // edi
  LPVOID v7; // rax
  __int64 v8; // rax
  int v9; // edx
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = sub_180114470(0x28uLL);
  if ( v7 )
  {
    v8 = sub_1803FDE68(v7);
    v12 = 0LL;
    sub_1802081C4((__int64 *)&v12, v8);
    v9 = *a3;
    v10 = v12;
    v12[8] = *a2;
    v10[9] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001757C((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
