/*
 * XREFs of ?HIDA_Create@@YGPAXPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698B324B
 * Callers:
 *     ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D (--0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

_DWORD *__userpurge HIDA_Create@<eax>(
        unsigned int a1@<edx>,
        void *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        const struct _ITEMIDLIST_RELATIVE *const *a5)
{
  int v5; // ebx
  _DWORD *v7; // edi
  unsigned int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // ebx
  _DWORD *v11; // eax
  unsigned int v12; // esi
  void *v13; // eax
  SIZE_T v15; // [esp-4h] [ebp-20h]
  size_t v16; // [esp-4h] [ebp-20h]
  const struct _ITEMIDLIST_RELATIVE *v17; // [esp+0h] [ebp-1Ch]
  const struct _ITEMIDLIST_RELATIVE *v18; // [esp+0h] [ebp-1Ch]
  unsigned int *v19; // [esp+4h] [ebp-18h]
  unsigned int *v20; // [esp+4h] [ebp-18h]
  int *i; // [esp+10h] [ebp-Ch]
  void *Src; // [esp+14h] [ebp-8h]
  int v24; // [esp+18h] [ebp-4h]

  v5 = 0;
  Src = a2;
  v7 = 0;
  if ( a2 )
  {
    v24 = 4 * a1 + 8;
    v9 = v24 + ILGetSizeAndDepth(v17, v19);
    if ( a1 )
    {
      v10 = v8;
      do
      {
        v9 += ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v15), v20);
        ++v10;
      }
      while ( v10 < a1 );
      v5 = 0;
    }
    LODWORD(v15) = v9;
    v11 = GlobalAlloc(0x40u, v15);
    v7 = v11;
    if ( v11 )
    {
      *v11 = a1;
      if ( a1 )
      {
        for ( i = v11 + 1; ; ++i )
        {
          v12 = ILGetSizeAndDepth(v18, v20);
          LODWORD(v16) = v12;
          *i = v24;
          memcpy((char *)v7 + v24, Src, v16);
          v24 += v12;
          if ( v5 == a1 )
            break;
          v13 = (void *)*((_DWORD *)a3 + v5++);
          Src = v13;
        }
      }
    }
  }
  return v7;
}
