/*
 * XREFs of sub_180126E50 @ 0x180126E50
 * Callers:
 *     sub_1801260A4 @ 0x1801260A4 (sub_1801260A4.c)
 * Callees:
 *     sub_180040590 @ 0x180040590 (sub_180040590.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18023B164 @ 0x18023B164 (sub_18023B164.c)
 *     sub_18023B184 @ 0x18023B184 (sub_18023B184.c)
 */

void **__fastcall sub_180126E50(void **Src, unsigned __int64 a2)
{
  void *v2; // r14
  unsigned __int64 v4; // r15
  char *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v8; // rax
  void *v9; // rbp
  size_t v10; // r8
  void *v11; // rbx
  void **result; // rax

  v2 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v2 < a2 )
    sub_18023B164();
  v4 = (unsigned __int64)Src[3];
  v5 = (char *)v2 + a2;
  v6 = sub_180040590((__int64)Src, (__int64)v2 + a2);
  v8 = (void *)sub_18023B184(v7, v6 + 1);
  Src[2] = v5;
  v9 = v8;
  Src[3] = (void *)v6;
  v10 = 2LL * (_QWORD)v2 + 2;
  if ( v4 < 8 )
  {
    memcpy(v8, Src, v10);
  }
  else
  {
    v11 = *Src;
    memcpy(v8, *Src, v10);
    sub_180120238(v11, 2 * v4 + 2);
  }
  result = Src;
  *Src = v9;
  return result;
}
