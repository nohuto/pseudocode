/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029908C
 * Callers:
 *     ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF (--4InputDialMenuItem@@QAEAAU0@ABU0@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IAE_NI@Z @ 0x1029CB16 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IAE_NI@Z.c)
 */

int __userpurge std::vector<unsigned char>::operator=@<eax>(int a1@<ecx>, int a2@<esi>, const void **a3)
{
  char *v4; // edx
  char *v5; // ecx
  int v6; // eax
  char *v7; // edi
  int v8; // esi
  void *v9; // eax
  size_t v11; // [esp-14h] [ebp-20h]
  size_t v12; // [esp-8h] [ebp-14h]
  unsigned int Size; // [esp+8h] [ebp-4h]

  if ( (const void **)a1 != a3 )
  {
    v4 = (char *)*a3;
    v5 = (char *)a3[1];
    if ( *a3 == v5 )
    {
      *(_DWORD *)(a1 + 4) = *(_DWORD *)a1;
      return a1;
    }
    HIDWORD(v12) = a2;
    Size = *(_DWORD *)(a1 + 4) - *(_DWORD *)a1;
    if ( v5 - v4 <= Size )
    {
      LODWORD(v12) = v5 - v4;
      memmove(*(void **)a1, v4, v12);
      v6 = *(_DWORD *)a1 + (_BYTE *)a3[1] - (_BYTE *)*a3;
LABEL_13:
      *(_DWORD *)(a1 + 4) = v6;
      return a1;
    }
    if ( v5 - v4 <= (unsigned int)(*(_DWORD *)(a1 + 8) - *(_DWORD *)a1) )
    {
      LODWORD(v12) = *(_DWORD *)(a1 + 4) - *(_DWORD *)a1;
      v7 = &v4[Size];
      memmove(*(void **)a1, v4, v12);
      v8 = (_BYTE *)a3[1] - v7;
      LODWORD(v11) = v8;
      v9 = memmove(*(void **)(a1 + 4), v7, v11);
LABEL_12:
      v6 = (int)v9 + v8;
      goto LABEL_13;
    }
    if ( *(_DWORD *)a1 )
    {
      operator delete(*(void **)a1);
      v4 = (char *)*a3;
      v5 = (char *)a3[1];
    }
    if ( (unsigned __int8)std::vector<unsigned char>::_Buy(v5 - v4) )
    {
      v8 = (_BYTE *)a3[1] - (_BYTE *)*a3;
      LODWORD(v12) = v8;
      v9 = memmove(*(void **)a1, *a3, v12);
      goto LABEL_12;
    }
  }
  return a1;
}
