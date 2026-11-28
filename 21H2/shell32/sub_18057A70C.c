/*
 * XREFs of sub_18057A70C @ 0x18057A70C
 * Callers:
 *     sub_18050E840 @ 0x18050E840 (sub_18050E840.c)
 *     sub_18050E8AC @ 0x18050E8AC (sub_18050E8AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057A70C(unsigned int a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  *a2 = 0LL;
  v2 = 0;
  v3 = -2147024809;
  do
  {
    if ( v2 >= 6 )
      break;
    if ( *((_DWORD *)&unk_180601660 + 8 * v2) == a1 )
    {
      *a2 = (char *)&unk_180601660 + 32 * a1;
      v3 = 0;
    }
    ++v2;
  }
  while ( v3 < 0 );
  return (unsigned int)v3;
}
