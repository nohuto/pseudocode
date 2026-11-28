/*
 * XREFs of sub_1804C07F0 @ 0x1804C07F0
 * Callers:
 *     sub_1804C0680 @ 0x1804C0680 (sub_1804C0680.c)
 * Callees:
 *     sub_1804BDEF0 @ 0x1804BDEF0 (sub_1804BDEF0.c)
 */

__int64 __fastcall sub_1804C07F0(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  bool v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  result = 0LL;
  if ( a3 )
  {
    while ( (int)result >= 0 )
    {
      result = sub_1804BDEF0(a1, a4, *a2, &v11);
      if ( (int)result >= 0 && v11 )
      {
        *a6 = 1;
        *a5 = v6;
        return result;
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return result;
    }
  }
  return result;
}
