/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029914A
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995B9 (--4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB (--4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QAEJAAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x102A821F (-SetCustomActions@InputGlobalToolHandler@@QAEJAAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IAE_NI@Z @ 0x1029CB56 (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IAE_NI@Z.c)
 */

int __userpurge std::vector<int>::operator=@<eax>(int a1@<ecx>, int a2@<edi>, const void **a3)
{
  char *v4; // ecx
  void *v5; // edx
  char *v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  char *v9; // edi
  unsigned int v10; // esi
  void *v11; // eax
  size_t v13; // [esp-14h] [ebp-24h]
  size_t v14; // [esp-8h] [ebp-18h]
  unsigned int v15; // [esp+Ch] [ebp-4h]

  if ( (const void **)a1 != a3 )
  {
    v4 = (char *)a3[1];
    v5 = *(void **)a1;
    HIDWORD(v14) = a2;
    v6 = (char *)*a3;
    if ( *a3 == v4 )
    {
      *(_DWORD *)(a1 + 4) = v5;
      return a1;
    }
    v15 = (*(_DWORD *)(a1 + 4) - (int)v5) >> 2;
    v7 = (v4 - v6) >> 2;
    if ( v7 <= v15 )
    {
      LODWORD(v14) = 4 * v7;
      memmove(v5, v6, v14);
      v8 = *(_DWORD *)a1 + 4 * (((_BYTE *)a3[1] - (_BYTE *)*a3) >> 2);
LABEL_13:
      *(_DWORD *)(a1 + 4) = v8;
      return a1;
    }
    if ( v7 <= (*(_DWORD *)(a1 + 8) - (int)v5) >> 2 )
    {
      LODWORD(v14) = 4 * v15;
      v9 = &v6[4 * v15];
      memmove(v5, *a3, v14);
      v10 = ((_BYTE *)a3[1] - v9) & 0xFFFFFFFC;
      LODWORD(v13) = v10;
      v11 = memmove(*(void **)(a1 + 4), v9, v13);
LABEL_12:
      v8 = (int)v11 + v10;
      goto LABEL_13;
    }
    if ( v5 )
    {
      operator delete(v5);
      v6 = (char *)*a3;
      v4 = (char *)a3[1];
    }
    if ( (unsigned __int8)std::vector<int>::_Buy((v4 - v6) >> 2) )
    {
      v10 = 4 * (((_BYTE *)a3[1] - (_BYTE *)*a3) >> 2);
      LODWORD(v14) = v10;
      v11 = memmove(*(void **)a1, *a3, v14);
      goto LABEL_12;
    }
  }
  return a1;
}
