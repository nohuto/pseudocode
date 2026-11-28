/*
 * XREFs of sub_1803609EC @ 0x1803609EC
 * Callers:
 *     sub_1803614A4 @ 0x1803614A4 (sub_1803614A4.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 */

__int64 __fastcall sub_1803609EC(__int64 a1, __int64 a2, PCWSTR *a3, _WORD *a4, int a5, _DWORD *a6)
{
  PWSTR v9; // rax
  PCWSTR v10; // r14
  int v11; // ebx
  const WCHAR *v12; // rdi
  unsigned int v14; // ecx

  v9 = StrChrW_0(*a3, 0x20u);
  v11 = 0;
  v12 = v9;
  if ( **a3 )
  {
    if ( !v9 )
    {
      v10 = *a3;
      v12 = &v10[lstrlenW(*a3)];
    }
    v14 = 259;
    if ( (unsigned int)(((__int64)v12 - a2) >> 1) < 0x103 )
      v14 = ((__int64)v12 - a2) >> 1;
    sub_1800C6D7C(a4, 260LL, a2, v14);
    if ( a6 )
    {
      LOBYTE(v11) = *v12 == 32;
      *a6 = v11;
    }
    *a3 = v12;
    return 0LL;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return 2147500037LL;
  }
}
