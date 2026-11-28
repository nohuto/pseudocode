/*
 * XREFs of sub_180379378 @ 0x180379378
 * Callers:
 *     sub_180379430 @ 0x180379430 (sub_180379430.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180379AC4 @ 0x180379AC4 (sub_180379AC4.c)
 *     sub_18037B068 @ 0x18037B068 (sub_18037B068.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180379378(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_180114470(0x90uLL);
  if ( v6 )
  {
    v8 = sub_180379AC4(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = sub_18037B068(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v7 = 0;
    }
    sub_18001757C(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
