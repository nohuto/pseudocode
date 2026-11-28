/*
 * XREFs of sub_1800E4A7C @ 0x1800E4A7C
 * Callers:
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 *     sub_1800E49D8 @ 0x1800E49D8 (sub_1800E49D8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801052BC @ 0x1801052BC (sub_1801052BC.c)
 */

_QWORD *__fastcall sub_1800E4A7C(LPCWSTR lpString, int a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  int v9; // esi
  unsigned __int64 v10; // rbp
  _WORD *v11; // rax

  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
    v6[2] = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = lstrlenW(lpString);
    v7[2] = 0LL;
    v9 = v8;
    v10 = v8 + 1;
    if ( is_mul_ok(v10, 2uLL) && (v11 = LocalAlloc(0x40u, 2 * v10), (v7[2] = v11) != 0LL) )
    {
      sub_180092E30(v11, v10, (__int64)lpString);
      *((_DWORD *)v7 + 3) = a3;
      *(_DWORD *)v7 = 1;
      *((_DWORD *)v7 + 1) = v9;
      *((_DWORD *)v7 + 2) = a2;
    }
    else
    {
      sub_1801052BC(v7);
      return 0LL;
    }
  }
  return v7;
}
