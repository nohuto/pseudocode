/*
 * XREFs of sub_1802BA944 @ 0x1802BA944
 * Callers:
 *     sub_1802B92C4 @ 0x1802B92C4 (sub_1802B92C4.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1802BA944(void *a1, __int64 a2, const void *a3, size_t a4)
{
  unsigned int *v7; // rax
  unsigned int v8; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_4;
  if ( a3 && a4 <= 0x250 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, 0x250uLL);
  if ( !a3 )
  {
LABEL_4:
    v7 = (unsigned int *)o__errno();
    v8 = 22;
LABEL_5:
    *v7 = v8;
    o__invalid_parameter_noinfo();
    return v8;
  }
  if ( a4 > 0x250 )
  {
    v7 = (unsigned int *)o__errno();
    v8 = 34;
    goto LABEL_5;
  }
  return 22LL;
}
