/*
 * XREFs of sub_18020DE84 @ 0x18020DE84
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 */

_WORD *__fastcall sub_18020DE84(_WORD *pv, int a2, const WCHAR *a3)
{
  _WORD *v6; // rdi
  int v7; // eax
  char v8; // bp
  int v9; // r13d
  unsigned int v10; // r14d
  _WORD *v11; // rax
  void *v12; // rbx

  v6 = 0LL;
  v7 = lstrlenW(a3);
  v8 = 0;
  v9 = v7;
  v10 = 2 * v7 + 12;
  if ( v10 > 0xFFFF )
    goto LABEL_6;
  v11 = LocalAlloc(0x40u, (unsigned __int16)(2 * v7 + 12));
  v12 = v11;
  if ( !v11 )
    goto LABEL_6;
  *v11 = v10;
  *((_DWORD *)v11 + 1) = a2;
  v11[4] = 2;
  if ( (int)sub_180092E30(v11 + 5, v9 + 1, (__int64)a3) >= 0 )
  {
    v8 = 1;
    v6 = sub_180201A6C(pv, v12);
  }
  LocalFree(v12);
  if ( !v8 )
LABEL_6:
    CoTaskMemFree(pv);
  return v6;
}
