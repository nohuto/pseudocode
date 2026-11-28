/*
 * XREFs of ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025543C (-_Getcat@-$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x102554C0 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@loca.c)
 *     ?_Getcat@?$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025553C (-_Getcat@-$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ?_Locinfo_ctor@_Locinfo@std@@SAXPAV12@PBD@Z @ 0x1012725D (-_Locinfo_ctor@_Locinfo@std@@SAXPAV12@PBD@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

std::_Locinfo *__thiscall std::_Locinfo::_Locinfo(std::_Locinfo *this, char *Locale)
{
  _DWORD pExceptionObject[4]; // [esp+10h] [ebp-20h] BYREF
  const char *v5; // [esp+20h] [ebp-10h] BYREF
  int v6; // [esp+2Ch] [ebp-4h]

  pExceptionObject[3] = this;
  std::_Lockit::_Lockit(this, 0);
  v6 = 0;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  LOBYTE(v6) = 6;
  if ( !Locale )
  {
    v5 = "bad locale name";
    exception::exception((exception *)pExceptionObject, &v5);
    pExceptionObject[0] = &std::runtime_error::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVruntime_error_std__);
  }
  std::_Locinfo::_Locinfo_ctor((void **)this, Locale);
  return this;
}
