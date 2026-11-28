/*
 * XREFs of sub_180237884 @ 0x180237884
 * Callers:
 *     sub_180235ED4 @ 0x180235ED4 (sub_180235ED4.c)
 * Callees:
 *     sub_180237A30 @ 0x180237A30 (sub_180237A30.c)
 */

__int64 __fastcall sub_180237884(_BYTE *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v5; // r8d
  __int64 v6; // rbx
  _BYTE *v7; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = a2;
  v7 = a1;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v11 = 0LL;
      v9 = sub_180237A30((_DWORD)a1, a2, (unsigned int)&v11, (unsigned int)L"\\", 2147483646LL);
      v7 += v11;
      v5 = v9;
      v6 -= v11;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
