/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV12@XZ @ 0x102567A4 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV12@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?uncaught_exception@std@@YA_NXZ @ 0x10127827 (-uncaught_exception@std@@YA_NXZ.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEXXZ @ 0x10255AF6 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEXXZ.c)
 */

int __thiscall std::basic_ostream<unsigned short>::sentry::~sentry(void *this)
{
  int result; // eax
  int v3; // edi

  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx();
  result = *(_DWORD *)(**(_DWORD **)this + 4);
  v3 = *(_DWORD *)(result + *(_DWORD *)this + 56);
  if ( v3 )
    return (*(int (__thiscall **)(int))(*(_DWORD *)v3 + 8))(v3);
  return result;
}
