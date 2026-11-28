/*
 * XREFs of ?PathCchAppendA@@YGJPADIPBD@Z @ 0x69A5F429
 * Callers:
 *     _SHGetPathFromIDListA@8 @ 0x69A66B40 (_SHGetPathFromIDListA@8.c)
 * Callees:
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 *     ?PathIsUNCExA@@YGHPBDPAPBD@Z @ 0x69A5FBDE (-PathIsUNCExA@@YGHPBDPAPBD@Z.c)
 */

int __userpurge PathCchAppendA@<eax>(char *a1@<ecx>, LPCSTR lpsz, unsigned int a3, const char *a4)
{
  const CHAR *v4; // esi
  const char *v7; // [esp+0h] [ebp-8h]
  const char **v8; // [esp+4h] [ebp-4h]

  v4 = lpsz;
  if ( lpsz && !PathIsUNCExA(v7, v8) )
  {
    while ( *v4 == 92 )
      v4 = CharNextA(v4);
  }
  return PathCchCombineA(a1, (unsigned int)v4, v7, (const char *)v8);
}
