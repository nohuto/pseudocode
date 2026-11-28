/*
 * XREFs of ?_Getcat@?$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025553C
 * Callers:
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C (--0_Locinfo@std@@QAE@PBD@Z.c)
 *     ??1_Locinfo@std@@QAE@XZ @ 0x1024F9F0 (--1_Locinfo@std@@QAE@XZ.c)
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 */

int __fastcall std::numpunct<unsigned short>::_Getcat(std::locale::facet **a1, int *a2)
{
  char v3; // bl
  std::locale::facet *v4; // esi
  int v5; // ecx
  char *v6; // eax
  std::_Locinfo *v7; // eax
  _BYTE v9[52]; // [esp+10h] [ebp-4Ch] BYREF
  std::locale::facet *v10; // [esp+44h] [ebp-18h]
  int v11; // [esp+48h] [ebp-14h]
  int *v12; // [esp+4Ch] [ebp-10h]
  int v13; // [esp+58h] [ebp-4h]

  v12 = a2;
  v3 = 0;
  v11 = 0;
  if ( a1 && !*a1 )
  {
    v4 = (std::locale::facet *)operator new(0x18u);
    v10 = v4;
    v13 = 0;
    if ( v4 )
    {
      v5 = *v12;
      if ( *v12 )
      {
        v6 = *(char **)(v5 + 24);
        if ( !v6 )
          v6 = (char *)(v5 + 28);
      }
      else
      {
        v6 = (char *)&byte_10036687;
      }
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v9, v6);
      *((_DWORD *)v4 + 1) = 0;
      v3 = 1;
      v11 = 1;
      v13 = 2;
      *(_DWORD *)v4 = &std::numpunct<unsigned short>::`vftable';
      std::numpunct<unsigned short>::_Init(v7, 1);
    }
    else
    {
      v4 = 0;
    }
    *a1 = v4;
    if ( (v3 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
  }
  return 4;
}
