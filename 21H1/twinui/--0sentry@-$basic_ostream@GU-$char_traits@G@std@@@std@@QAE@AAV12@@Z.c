/*
 * XREFs of ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV12@XZ @ 0x102567A4 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV12@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV12@XZ @ 0x102567A4 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV12@XZ.c)
 */

_BYTE *__thiscall std::basic_ostream<unsigned short>::sentry::sentry(_BYTE *this, int *a2)
{
  int v3; // edx
  int v4; // eax
  int v5; // ecx

  *(_DWORD *)this = a2;
  v3 = *a2;
  v4 = *(int *)((char *)a2 + *(_DWORD *)(*a2 + 4) + 56);
  if ( v4 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 4))(v4);
    v3 = *a2;
  }
  v5 = *(_DWORD *)(v3 + 4);
  if ( !*(int *)((char *)a2 + v5 + 12) && *(int *)((char *)a2 + v5 + 60) )
  {
    std::basic_ostream<unsigned short>::flush();
    v3 = *a2;
  }
  this[4] = *(int *)((char *)a2 + *(_DWORD *)(v3 + 4) + 12) == 0;
  return this;
}
