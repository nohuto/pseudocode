/*
 * XREFs of sub_1803CD6D4 @ 0x1803CD6D4
 * Callers:
 *     sub_1803CC640 @ 0x1803CC640 (sub_1803CC640.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 */

__int64 __fastcall sub_1803CD6D4(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, LPWSTR *),
        char a4)
{
  int v8; // ebx
  LPWSTR *v9; // rdi
  int v10; // eax
  int v11; // ebx
  void *v12; // rax
  LPWSTR *ppwsz; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_1800484CC(a1, 64, 0x18uLL, &ppwsz);
  if ( v8 >= 0 )
  {
    v9 = ppwsz;
    v8 = SHStrDupW(a2, ppwsz);
    if ( v8 >= 0 )
    {
      v8 = (**a3)(a3, &riid, v9 + 1);
      if ( v8 >= 0 )
      {
        if ( (a4 & 1) == 0 )
        {
          v10 = sub_180100260(
                  *(int **)(a1 + 32),
                  (__int64)v9,
                  0,
                  (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803CD810,
                  0LL,
                  0);
          v11 = v10;
          if ( v10 != -1 )
          {
            v12 = (void *)sub_180049680(*(int **)(a1 + 32), v10);
            sub_1803CD830(v12);
            sub_180047A80(*(_QWORD *)(a1 + 32), v11);
          }
        }
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 32), 0x7FFFFFFF, (__int64)v9) != -1 )
          return 0;
        v8 = -2147024882;
      }
    }
    sub_1803CD830(v9);
  }
  return (unsigned int)v8;
}
