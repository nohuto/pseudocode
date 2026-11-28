/*
 * XREFs of sub_180266FCC @ 0x180266FCC
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 *     sub_180266DA0 @ 0x180266DA0 (sub_180266DA0.c)
 *     sub_180266F90 @ 0x180266F90 (sub_180266F90.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180260838 @ 0x180260838 (sub_180260838.c)
 */

__int64 __fastcall sub_180266FCC(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, _QWORD *a7)
{
  unsigned int v11; // edi
  __int64 v12; // rdx
  LPVOID v13; // rcx
  __int64 v14; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v13 = sub_180114470(0xB8uLL);
  if ( v13 )
    v14 = sub_180260838((__int64)v13, v12, a1, a2, a3, a4, a5);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v11 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a6, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
