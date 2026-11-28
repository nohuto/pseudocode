/*
 * XREFs of sub_1804B96E0 @ 0x1804B96E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180298E94 @ 0x180298E94 (sub_180298E94.c)
 *     sub_180298F10 @ 0x180298F10 (sub_180298F10.c)
 *     sub_1804B98D0 @ 0x1804B98D0 (sub_1804B98D0.c)
 *     sub_1804B9EC0 @ 0x1804B9EC0 (sub_1804B9EC0.c)
 */

__int64 __fastcall sub_1804B96E0(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax

  *a2 = 0;
  *a4 = 0;
  if ( (unsigned int)sub_180298F10(a1, a2, a3) || (unsigned int)sub_180298E94(a1, a2, a3) )
  {
    result = 0LL;
    *a4 = 1;
  }
  else
  {
    result = sub_1804B9EC0(a1, a2, a3);
  }
  if ( (int)result < 0 )
  {
    sub_1804B98D0(a1, a2, a3);
    return 0LL;
  }
  return result;
}
