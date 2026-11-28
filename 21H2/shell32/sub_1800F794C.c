/*
 * XREFs of sub_1800F794C @ 0x1800F794C
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1800F794C(_WORD *Src, void *a2, int a3, char **a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebx
  size_t v10; // rcx
  char *v11; // rax
  char *v12; // rdi
  __int64 v13; // rbx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = sub_180094E58(Src, 0LL);
    v10 = v8 + v9;
    if ( (unsigned int)v10 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v11 = (char *)sub_1800F79F4(v10);
      *a4 = v11;
      v12 = v11;
      if ( v11 )
      {
        v13 = v9 - 2;
        memcpy(v11, Src, (unsigned int)v13);
        memcpy(&v12[v13], a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
