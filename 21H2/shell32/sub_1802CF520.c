/*
 * XREFs of sub_1802CF520 @ 0x1802CF520
 * Callers:
 *     sub_1802CECDC @ 0x1802CECDC (sub_1802CECDC.c)
 * Callees:
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 *     sub_1800A3D68 @ 0x1800A3D68 (sub_1800A3D68.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CF520(__int64 a1, HKEY a2, __int64 a3)
{
  unsigned int v3; // edi
  _DWORD *v7; // rax
  int *v8; // rax
  int *v9; // rbx
  HKEY v11; // [rsp+60h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a3 + 12);
  v11 = a2;
  v7 = sub_1800C51B0(40, 4);
  *(_QWORD *)(a1 + 16) = v7;
  if ( v7 )
  {
    v8 = sub_1800C51B0(16, 4);
    v9 = v8;
    if ( v8 )
    {
      sub_1800A3D68(v8, a2, 0LL, 0LL, 0, 0LL, 0LL, 0);
      v3 = sub_180096014(*(int **)(a1 + 16), 0LL, 1u, (__int64)&v11, 0LL, 0LL, (_QWORD *)a3, 0, v9, 0LL, 0LL);
      sub_1800C5110((LPVOID *)v9);
    }
  }
  return v3;
}
