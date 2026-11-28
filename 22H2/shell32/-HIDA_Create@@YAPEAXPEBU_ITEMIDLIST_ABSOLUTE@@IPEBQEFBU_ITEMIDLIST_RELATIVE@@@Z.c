/*
 * XREFs of ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180018CD8
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180018B80 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

_DWORD *__fastcall HIDA_Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rsi
  _DWORD *v6; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE **v9; // r14
  __int64 v10; // rbp
  _DWORD *v11; // rax
  int i; // r14d
  const struct _ITEMIDLIST_RELATIVE *v13; // rcx
  unsigned int v14; // ebp

  v5 = Src;
  v6 = 0LL;
  if ( Src )
  {
    v7 = 4 * a2 + 8;
    v8 = v7 + ILGetSizeAndDepth(Src, 0LL);
    if ( a2 )
    {
      v9 = a3;
      v10 = a2;
      do
      {
        v8 += ILGetSizeAndDepth(*v9++, 0LL);
        --v10;
      }
      while ( v10 );
    }
    v11 = GlobalAlloc(0x40u, v8);
    v6 = v11;
    if ( v11 )
    {
      *v11 = a2;
      if ( a2 )
      {
        for ( i = 0; ; ++i )
        {
          v13 = v5;
          v14 = 0;
          if ( v5 )
          {
            v14 = 2;
            do
            {
              if ( !*(_WORD *)v13 )
                break;
              v14 += *(unsigned __int16 *)v13;
              v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v13 + *(unsigned __int16 *)v13);
            }
            while ( v13 );
          }
          v6[i + 1] = v7;
          memcpy_0((char *)v6 + v7, v5, v14);
          v7 += v14;
          if ( i == a2 )
            break;
          v5 = a3[i];
        }
      }
    }
  }
  return v6;
}
