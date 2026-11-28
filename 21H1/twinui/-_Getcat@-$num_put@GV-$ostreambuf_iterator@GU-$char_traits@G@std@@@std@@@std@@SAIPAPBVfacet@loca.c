/*
 * XREFs of ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x102554C0
 * Callers:
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C (--0_Locinfo@std@@QAE@PBD@Z.c)
 *     ??1_Locinfo@std@@QAE@XZ @ 0x1024F9F0 (--1_Locinfo@std@@QAE@XZ.c)
 */

int __cdecl std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(_DWORD *a1, int *a2)
{
  char v2; // bl
  _DWORD *v3; // esi
  int v4; // ecx
  char *v5; // eax
  _BYTE v7[52]; // [esp+10h] [ebp-44h] BYREF
  _DWORD *v8; // [esp+44h] [ebp-10h]
  int v9; // [esp+50h] [ebp-4h]

  v2 = 0;
  v8 = 0;
  if ( a1 && !*a1 )
  {
    v3 = operator new(8u);
    v8 = v3;
    v9 = 0;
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
      std::_Locinfo::_Locinfo((std::_Locinfo *)v7, v5);
      *v3 = &std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
      v2 = 1;
      v3[1] = 0;
    }
    else
    {
      v3 = 0;
    }
    *a1 = v3;
    if ( (v2 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v7);
  }
  return 4;
}
