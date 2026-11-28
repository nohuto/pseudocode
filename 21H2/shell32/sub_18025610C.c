/*
 * XREFs of sub_18025610C @ 0x18025610C
 * Callers:
 *     sub_18000F600 @ 0x18000F600 (sub_18000F600.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18025610C(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // r8d

  v4 = sub_180114470(0x18uLL);
  v5 = 0;
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &off_1805D7558;
    *((_QWORD *)v4 + 2) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v5;
}
