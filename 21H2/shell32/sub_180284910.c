/*
 * XREFs of sub_180284910 @ 0x180284910
 * Callers:
 *     sub_180106BA0 @ 0x180106BA0 (sub_180106BA0.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180289FF0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180284910(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edx
  __int128 **i; // r9
  __int64 v5; // rax

  *a3 = 0LL;
  v3 = 0;
  for ( i = &off_1806FE010; ; i += 2 )
  {
    v5 = *(_QWORD *)*i - *a1;
    if ( !v5 )
      v5 = *((_QWORD *)*i + 1) - a1[1];
    if ( !v5 )
      break;
    if ( ++v3 >= 3 )
      return 2147500037LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, const IID *))*(&(&off_1806FE010)[2 * v3] + 1))(0LL, &stru_180623698);
}
