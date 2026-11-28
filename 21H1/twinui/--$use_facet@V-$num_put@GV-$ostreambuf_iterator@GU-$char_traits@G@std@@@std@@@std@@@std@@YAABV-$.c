/*
 * XREFs of ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 *     ?_Facet_Register@std@@YAXPAV_Facet_base@1@@Z @ 0x10127121 (-_Facet_Register@std@@YAXPAV_Facet_base@1@@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??Bid@locale@std@@QAEIXZ @ 0x1024FC4F (--Bid@locale@std@@QAEIXZ.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x102554C0 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@loca.c)
 *     ?_Getfacet@locale@std@@QBEPBVfacet@12@I@Z @ 0x10255619 (-_Getfacet@locale@std@@QBEPBVfacet@12@I@Z.c)
 */

struct std::_Facet_base *__cdecl std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(
        std::locale *a1)
{
  int v1; // esi
  unsigned int v2; // eax
  struct std::_Facet_base *v3; // edi
  _BYTE pExceptionObject[12]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v6[4]; // [esp+1Ch] [ebp-14h] BYREF
  struct std::_Facet_base *v7[4]; // [esp+20h] [ebp-10h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v6, 0);
  v7[3] = 0;
  v1 = std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v7[0] = (struct std::_Facet_base *)std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v2 = std::locale::id::operator unsigned int(&std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id);
  v3 = std::locale::_Getfacet(a1, v2);
  if ( !v3 )
  {
    if ( v1 )
    {
      v3 = (struct std::_Facet_base *)v1;
    }
    else
    {
      if ( std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(v7, a1) == -1 )
      {
        bad_cast::bad_cast((bad_cast *)pExceptionObject, "bad cast");
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_cast__);
      }
      v3 = v7[0];
      std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave = (int)v7[0];
      (*(void (__thiscall **)(struct std::_Facet_base *))(*(_DWORD *)v7[0] + 4))(v7[0]);
      std::_Facet_Register(v3);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v6);
  return v3;
}
