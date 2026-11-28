/*
 * XREFs of SHELL32_877 @ 0x180289F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106C80 @ 0x180106C80 (sub_180106C80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 */

__int64 __fastcall SHELL32_877(__int64 a1, __int64 a2, int a3, void **ppv)
{
  int v5; // ebx
  int v7[2]; // [rsp+40h] [rbp-18h] BYREF

  *ppv = 0LL;
  v5 = sub_180106C80(0LL, a1, a2, a3, (IID *)&stru_180623698, (void **)v7);
  if ( v5 >= 0 )
  {
    v5 = sub_180272228(0, 0, 0, (__int64)v7, 1, (IID *)&stru_180623110, ppv);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
  }
  return (unsigned int)v5;
}
