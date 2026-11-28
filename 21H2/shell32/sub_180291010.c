/*
 * XREFs of sub_180291010 @ 0x180291010
 * Callers:
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1802913A0 @ 0x1802913A0 (sub_1802913A0.c)
 */

__int64 __fastcall sub_180291010(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  LPVOID v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = sub_180114470(0x40uLL);
  if ( v5 )
  {
    v6 = sub_1802913A0(v5);
    v10 = 0LL;
    sub_1802081C4(&v10, v6);
    v7 = *a2;
    v8 = v10;
    *(_QWORD *)(v10 + 48) = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    sub_18001757C(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
