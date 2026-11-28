/*
 * XREFs of sub_180120744 @ 0x180120744
 * Callers:
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 *     sub_1803C8CE0 @ 0x1803C8CE0 (sub_1803C8CE0.c)
 *     sub_1803C9950 @ 0x1803C9950 (sub_1803C9950.c)
 *     sub_1803C9D10 @ 0x1803C9D10 (sub_1803C9D10.c)
 *     sub_1804C0890 @ 0x1804C0890 (sub_1804C0890.c)
 *     sub_1804C11E0 @ 0x1804C11E0 (sub_1804C11E0.c)
 *     sub_1804C1690 @ 0x1804C1690 (sub_1804C1690.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_180120744(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v4; // rax
  unsigned int v5; // ebx

  if ( a4 )
  {
    if ( !a1 || !a3 )
    {
      v4 = (unsigned int *)o__errno();
      v5 = 22;
LABEL_4:
      *v4 = v5;
      o__invalid_parameter_noinfo();
      return v5;
    }
    if ( a2 < a4 )
    {
      v4 = (unsigned int *)o__errno();
      v5 = 34;
      goto LABEL_4;
    }
    memmove(a1, a3, a4);
  }
  return 0LL;
}
