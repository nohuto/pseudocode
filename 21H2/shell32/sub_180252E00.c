/*
 * XREFs of sub_180252E00 @ 0x180252E00
 * Callers:
 *     sub_180513770 @ 0x180513770 (sub_180513770.c)
 *     sub_180516500 @ 0x180516500 (sub_180516500.c)
 *     sub_18051A250 @ 0x18051A250 (sub_18051A250.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 */

__int64 __fastcall sub_180252E00(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int *v6; // rdi
  LPITEMIDLIST v7; // rax
  unsigned int *v9; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 1;
  memset(&v10, 0, sizeof(v10));
  if ( a3 && (int)sub_180006F34(a3, (__int64)&v10, (__int64)&v9) >= 0 )
  {
    v6 = v9;
    if ( *v9 == 1 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 40));
      v7 = sub_180234C40(v6, 0);
      *(_QWORD *)(a1 + 40) = v7;
      v4 = v7 == 0LL ? 0x8007000E : 0;
    }
    sub_180006ED0(v5, &v10);
  }
  return v4;
}
