/*
 * XREFs of sub_180106EC8 @ 0x180106EC8
 * Callers:
 *     sub_180106BA0 @ 0x180106BA0 (sub_180106BA0.c)
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180289FF0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_180106EC8(_QWORD *a1)
{
  __int64 *v1; // r8
  __int64 v2; // r9
  __int64 *v3; // r10
  __int64 v4; // rax

  v1 = 0LL;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 0xD )
      break;
    v3 = &off_1805C4230[12 * v2];
    v4 = *(_QWORD *)*v3 - *a1;
    if ( !v4 )
      v4 = *(_QWORD *)(*v3 + 8) - a1[1];
    if ( !v4 )
      v1 = &off_1805C4230[12 * v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( !v1 );
  return v1;
}
