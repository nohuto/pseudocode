/*
 * XREFs of sub_18058CFEC @ 0x18058CFEC
 * Callers:
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18058CFEC(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  v4 = sub_180114470(0x20uLL);
  result = 0LL;
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( !v4 )
    return 2147942414LL;
  v4[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *a2 = v4;
  return result;
}
