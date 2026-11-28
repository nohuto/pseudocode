/*
 * XREFs of sub_18032C8EC @ 0x18032C8EC
 * Callers:
 *     sub_180324F50 @ 0x180324F50 (sub_180324F50.c)
 *     sub_180325F58 @ 0x180325F58 (sub_180325F58.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_18032F72C @ 0x18032F72C (sub_18032F72C.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18032C8EC(_QWORD *a1)
{
  bool result; // al

  result = 1;
  if ( *a1 )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *a1 = 0LL;
  }
  return result;
}
