/*
 * XREFs of sub_1802CEDF0 @ 0x1802CEDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B3AC @ 0x18004B3AC (sub_18004B3AC.c)
 *     sub_180055570 @ 0x180055570 (sub_180055570.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802CF61C @ 0x1802CF61C (sub_1802CF61C.c)
 */

__int64 __fastcall sub_1802CEDF0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edx
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-98h] BYREF
  LPCCH v8[14]; // [rsp+30h] [rbp-88h] BYREF

  v4 = a2[4];
  if ( v4 >= *(_DWORD *)(a1 + 24) )
  {
    sub_1802CF61C(a1, v4 - *(_DWORD *)(a1 + 24));
    return 0;
  }
  else
  {
    memset((char *)v8 + 4, 0, 0x64uLL);
    LODWORD(v8[0]) = 104;
    v5 = sub_18004B3AC(a2, v8, (PWSTR *)&hMem);
    if ( v5 >= 0 )
    {
      v5 = sub_180055570(*(int **)(a1 + 16), (__int64)v8, 0LL, 0LL);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
