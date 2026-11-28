/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IPBGI@Z @ 0x10354ACC
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NPBG@Z @ 0x100F028B (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NPBG@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IABV12@II@Z @ 0x103549D4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IABV12@II@Z.c)
 */

const void **__userpurge std::wstring::insert@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>,
        int a4,
        int a5,
        unsigned int a6)
{
  int v7; // ecx
  char *v8; // eax
  int v10; // ecx
  unsigned int v11; // eax
  char *v12; // ecx
  int v13; // edx
  char *v14; // ecx
  size_t v15; // [esp-8h] [ebp-18h]
  int v16; // [esp+8h] [ebp-8h]
  char *Src; // [esp+Ch] [ebp-4h]

  if ( std::wstring::_Inside((_DWORD *)a2, a1, (unsigned int)L"first-run-pen-experience") )
  {
    if ( *(_DWORD *)(a2 + 20) < 8u )
      v8 = (char *)a2;
    else
      v8 = *(char **)a2;
    return std::wstring::insert(
             (const void **)a2,
             v7,
             (const void **)a2,
             ((char *)L"first-run-pen-experience" - v8) >> 1,
             a6);
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 16);
    HIDWORD(v15) = a3;
    if ( ~v10 <= a6 )
      std::wstring::_Xlen();
    if ( a6 )
    {
      v16 = v10 + a6;
      if ( std::wstring::_Grow(a2, a6, v10 + a6, 0) )
      {
        v11 = *(_DWORD *)(a2 + 20);
        if ( v11 < 8 )
          Src = (char *)a2;
        else
          Src = *(char **)a2;
        if ( v11 < 8 )
          v12 = (char *)a2;
        else
          v12 = *(char **)a2;
        v13 = *(_DWORD *)(a2 + 16);
        if ( v13 )
        {
          LODWORD(v15) = 2 * v13;
          memmove(&v12[2 * a6], Src, v15);
          v11 = *(_DWORD *)(a2 + 20);
        }
        if ( v11 < 8 )
          v14 = (char *)a2;
        else
          v14 = *(char **)a2;
        LODWORD(v15) = 2 * a6;
        memcpy(v14, L"first-run-pen-experience", v15);
        std::wstring::_Eos((_DWORD *)a2, v16);
      }
    }
    return (const void **)a2;
  }
}
