/*
 * XREFs of sub_18032BF10 @ 0x18032BF10
 * Callers:
 *     sub_180324354 @ 0x180324354 (sub_180324354.c)
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_180327EC0 @ 0x180327EC0 (sub_180327EC0.c)
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 *     sub_18032D58C @ 0x18032D58C (sub_18032D58C.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_18032E4F8 @ 0x18032E4F8 (sub_18032E4F8.c)
 *     sub_180330720 @ 0x180330720 (sub_180330720.c)
 *     sub_180330B5C @ 0x180330B5C (sub_180330B5C.c)
 *     sub_180333E58 @ 0x180333E58 (sub_180333E58.c)
 *     sub_180334684 @ 0x180334684 (sub_180334684.c)
 *     sub_18033476C @ 0x18033476C (sub_18033476C.c)
 *     sub_180335430 @ 0x180335430 (sub_180335430.c)
 *     sub_18033B0E8 @ 0x18033B0E8 (sub_18033B0E8.c)
 *     sub_180525278 @ 0x180525278 (sub_180525278.c)
 *     sub_180525EF4 @ 0x180525EF4 (sub_180525EF4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

void __fastcall sub_18032BF10(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_1800056F0((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
