/*
 * XREFs of sub_1805980D4 @ 0x1805980D4
 * Callers:
 *     sub_1805986F8 @ 0x1805986F8 (sub_1805986F8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805982EC @ 0x1805982EC (sub_1805982EC.c)
 */

__int64 __fastcall sub_1805980D4(__int64 *a1, int *a2, __int64 a3, __int64 *a4)
{
  LPVOID v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  int v13; // ebx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = sub_180114470(0x90uLL);
  if ( v8 )
  {
    v10 = sub_1805982EC(v8);
    v11 = *a4;
    v12 = v10;
    v13 = *a2;
    v15 = v10;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
    *(_DWORD *)(v12 + 112) = v13;
    *(_QWORD *)(v12 + 104) = v11;
    v9 = sub_1800C69B8((LPVOID *)(v12 + 120), a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v9 = 0;
      *a1 = v12;
    }
    sub_18001757C(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
