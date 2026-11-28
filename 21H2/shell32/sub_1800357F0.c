/*
 * XREFs of sub_1800357F0 @ 0x1800357F0
 * Callers:
 *     sub_1800BAB48 @ 0x1800BAB48 (sub_1800BAB48.c)
 *     sub_18021A3C4 @ 0x18021A3C4 (sub_18021A3C4.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 */

__int64 __fastcall sub_1800357F0(__int64 a1, void **a2, unsigned int *a3, _QWORD *a4)
{
  unsigned int v4; // edi
  void **v7; // r14
  __int64 v8; // rsi
  int v9; // eax
  int v10; // ebx
  unsigned int i; // ebp
  __int64 result; // rax
  _QWORD v13[11]; // [rsp+20h] [rbp-58h] BYREF

  v4 = a1;
  v7 = a2;
  if ( (_DWORD)a1 && a2 )
  {
    v13[0] = 0LL;
    v8 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v9 = sub_18004867C(a1, 1LL, 8LL * (unsigned int)a1, v13);
      v8 = v13[0];
      v10 = v9;
    }
    else
    {
      v10 = -2147024362;
    }
    for ( i = 0; i < v4; ++v7 )
    {
      if ( v10 < 0 )
        break;
      v10 = sub_1800358A8(*v7);
      if ( v10 < 0 )
      {
        sub_1800BD5E4(v8, i);
        v8 = 0LL;
      }
      ++i;
    }
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
  }
  *a4 = v8;
  result = (unsigned int)v10;
  if ( v10 < 0 )
    v4 = 0;
  *a3 = v4;
  return result;
}
