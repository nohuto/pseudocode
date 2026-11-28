/*
 * XREFs of sub_18040B780 @ 0x18040B780
 * Callers:
 *     sub_18040D610 @ 0x18040D610 (sub_18040D610.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_18040B70C @ 0x18040B70C (sub_18040B70C.c)
 */

__int64 __fastcall sub_18040B780(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 result; // rax
  unsigned int v10; // r8d

  if ( sub_1800981D0(a2, &stru_18061E738) )
  {
    *v7 = a1;
    return 0LL;
  }
  if ( sub_1800981D0(v6, &stru_180623778) )
  {
    *a3 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_18040B70C(v8 + 8, a2);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( sub_1800981D0(a2, dword_18062A128) )
    {
      *a3 = a1 + 104;
      return 0LL;
    }
    return v10;
  }
  return result;
}
