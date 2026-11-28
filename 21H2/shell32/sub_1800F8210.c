/*
 * XREFs of sub_1800F8210 @ 0x1800F8210
 * Callers:
 *     sub_1800F5A88 @ 0x1800F5A88 (sub_1800F5A88.c)
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1800F6230 @ 0x1800F6230 (sub_1800F6230.c)
 * Callees:
 *     sub_1800F8270 @ 0x1800F8270 (sub_1800F8270.c)
 */

__int64 __fastcall sub_1800F8210(__int64 a1, __int64 a2, _WORD *a3)
{
  int v4; // r8d
  _WORD *v5; // rcx
  int v6; // edx

  v4 = sub_1800F8270();
  if ( v4 >= 0 && *a3 == 34 )
  {
    v5 = a3;
    v6 = 2;
    do
    {
      if ( v6 > 0 && *v5 == 34 )
        --v6;
      else
        *a3++ = *v5;
      ++v5;
    }
    while ( *v5 );
    *a3 = 0;
  }
  return (unsigned int)v4;
}
