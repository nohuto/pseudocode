/*
 * XREFs of ?_Getcat@?$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025543C
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C (--0_Locinfo@std@@QAE@PBD@Z.c)
 *     ??1_Locinfo@std@@QAE@XZ @ 0x1024F9F0 (--1_Locinfo@std@@QAE@XZ.c)
 *     ?_Init@?$ctype@G@std@@IAEXABV_Locinfo@2@@Z @ 0x102556E7 (-_Init@-$ctype@G@std@@IAEXABV_Locinfo@2@@Z.c)
 */

int __cdecl std::ctype<unsigned short>::_Getcat(_DWORD *a1, int *a2)
{
  char v2; // bl
  _DWORD *v3; // esi
  int v4; // ecx
  char *v5; // eax
  std::_Locinfo *v6; // eax
  _BYTE v8[52]; // [esp+10h] [ebp-44h] BYREF
  _DWORD *v9; // [esp+44h] [ebp-10h]
  int v10; // [esp+50h] [ebp-4h]

  v2 = 0;
  v9 = 0;
  if ( a1 && !*a1 )
  {
    v3 = operator new(0x4Cu);
    v9 = v3;
    v10 = 0;
    if ( v3 )
    {
      v4 = *a2;
      if ( *a2 )
      {
        v5 = *(char **)(v4 + 24);
        if ( !v5 )
          v5 = (char *)(v4 + 28);
      }
      else
      {
        v5 = (char *)&byte_10036687;
      }
      v6 = std::_Locinfo::_Locinfo((std::_Locinfo *)v8, v5);
      v3[1] = 0;
      *v3 = &std::ctype<unsigned short>::`vftable';
      v2 = 1;
      std::ctype<unsigned short>::_Init(v6);
    }
    else
    {
      v3 = 0;
    }
    *a1 = v3;
    if ( (v2 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
  }
  return 2;
}
