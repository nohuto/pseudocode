/*
 * XREFs of sub_1805845E4 @ 0x1805845E4
 * Callers:
 *     sub_18042F2A4 @ 0x18042F2A4 (sub_18042F2A4.c)
 * Callees:
 *     sub_1805844A0 @ 0x1805844A0 (sub_1805844A0.c)
 *     sub_18058468C @ 0x18058468C (sub_18058468C.c)
 *     sub_1805848CC @ 0x1805848CC (sub_1805848CC.c)
 *     sub_180584CFC @ 0x180584CFC (sub_180584CFC.c)
 *     sub_1805850F8 @ 0x1805850F8 (sub_1805850F8.c)
 */

__int64 __fastcall sub_1805845E4(unsigned __int16 a1, _DWORD *a2)
{
  __int64 result; // rax
  bool v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (unsigned int)sub_1805844A0(a1, &v5) || !v5 )
    return 0LL;
  result = sub_180584CFC(a1, &v7);
  if ( !(_DWORD)result )
  {
    result = sub_1805848CC(v7, &v5);
    if ( !(_DWORD)result && v5 )
    {
      result = sub_18058468C(v7, &v5);
      if ( !(_DWORD)result && v5 )
      {
        if ( v6 == 3 )
        {
          *a2 = 2;
        }
        else
        {
          result = sub_1805850F8(&v5);
          if ( !(_DWORD)result && v5 )
            *a2 = 1;
        }
      }
    }
  }
  return result;
}
