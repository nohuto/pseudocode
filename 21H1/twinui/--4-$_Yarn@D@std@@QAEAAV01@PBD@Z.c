/*
 * XREFs of ??4?$_Yarn@D@std@@QAEAAV01@PBD@Z @ 0x101270A8
 * Callers:
 *     ??0_Locimp@locale@std@@AAE@_N@Z @ 0x10126FDE (--0_Locimp@locale@std@@AAE@_N@Z.c)
 *     ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155 (-_Init@locale@std@@CAPAV_Locimp@12@_N@Z.c)
 *     ?_Locinfo_ctor@_Locinfo@std@@SAXPAV12@PBD@Z @ 0x1012725D (-_Locinfo_ctor@_Locinfo@std@@SAXPAV12@PBD@Z.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

void **__userpurge std::_Yarn<char>::operator=@<eax>(void **a1@<ecx>, int a2@<esi>, _BYTE *Src)
{
  _BYTE *i; // esi
  int v5; // esi
  void *v6; // eax
  size_t v8; // [esp-8h] [ebp-10h]
  size_t v9; // [esp-8h] [ebp-10h]

  if ( *a1 != Src )
  {
    if ( *a1 )
      _free(*a1);
    *a1 = 0;
    if ( Src )
    {
      HIDWORD(v8) = a2;
      for ( i = Src; *i; ++i )
        ;
      v5 = i - Src + 1;
      LODWORD(v8) = v5;
      v6 = _malloc(v8);
      *a1 = v6;
      if ( v6 )
      {
        LODWORD(v9) = v5;
        memcpy(v6, Src, v9);
      }
    }
  }
  return a1;
}
