/*
 * XREFs of sub_180126D5C @ 0x180126D5C
 * Callers:
 *     sub_180128B6C @ 0x180128B6C (sub_180128B6C.c)
 * Callees:
 *     sub_180040590 @ 0x180040590 (sub_180040590.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18023B164 @ 0x18023B164 (sub_18023B164.c)
 *     sub_18023B184 @ 0x18023B184 (sub_18023B184.c)
 */

void **__fastcall sub_180126D5C(void **Src, unsigned __int64 a2, __int64 a3, const void *a4, __int64 a5)
{
  void *v5; // r15
  unsigned __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // r14
  size_t v13; // r8
  __int64 v14; // r15
  char *v15; // r12
  size_t v16; // rdi
  void *v17; // rbx
  void **result; // rax

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    sub_18023B164();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = sub_180040590((__int64)Src, (__int64)v5 + a2);
  v12 = (char *)sub_18023B184(v11, v10 + 1);
  Src[2] = v9;
  v13 = 2LL * (_QWORD)v5;
  v14 = (__int64)v5 + a5;
  Src[3] = (void *)v10;
  v15 = &v12[v13];
  v16 = 2 * a5;
  if ( v8 < 8 )
  {
    memcpy(v12, Src, v13);
    memcpy(v15, a4, v16);
    *(_WORD *)&v12[2 * v14] = 0;
  }
  else
  {
    v17 = *Src;
    memcpy(v12, *Src, v13);
    memcpy(v15, a4, v16);
    *(_WORD *)&v12[2 * v14] = 0;
    sub_180120238(v17, 2 * v8 + 2);
  }
  result = Src;
  *Src = v12;
  return result;
}
