/*
 * XREFs of sub_1802A4770 @ 0x1802A4770
 * Callers:
 *     sub_1802A4708 @ 0x1802A4708 (sub_1802A4708.c)
 * Callees:
 *     SHELL32_759 @ 0x1800113D0 (SHELL32_759.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A4770(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // r14
  LPVOID *ppv; // rsi

  v1 = 0;
  v2 = (_QWORD *)(a1 + 8);
  ppv = (LPVOID *)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (int)SHELL32_759((void **)(a1 + 8)) >= 0 && CoCreateInstance(&stru_180637B70, 0LL, 1u, &stru_180634E70, ppv) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v2 + 24LL))(*v2, *ppv) >= 0;
    *(_DWORD *)a1 = v1;
  }
  return a1;
}
