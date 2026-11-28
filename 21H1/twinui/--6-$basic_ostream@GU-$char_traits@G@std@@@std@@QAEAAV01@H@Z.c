/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QAEAAV01@ABH@Z @ 0x1029905C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QAEAAV01@ABH@Z.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 *     ??0locale@std@@QAE@ABV01@@Z @ 0x1024F5AB (--0locale@std@@QAE@ABV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 */

int *__thiscall std::basic_ostream<unsigned short>::operator<<(int *this, int a2)
{
  int v3; // esi
  struct std::_Facet_base *v4; // esi
  int v5; // eax
  std::ios_base *v6; // ecx
  int v7; // eax
  _BYTE v9[8]; // [esp+10h] [ebp-2Ch] BYREF
  int v10; // [esp+18h] [ebp-24h]
  struct std::_Facet_base *v11; // [esp+1Ch] [ebp-20h]
  int *v12; // [esp+20h] [ebp-1Ch]
  int v13; // [esp+24h] [ebp-18h] BYREF
  _BYTE v14[16]; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  v12 = this;
  v3 = 0;
  v10 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(v9, this);
  v15 = 0;
  if ( v9[4] )
  {
    std::locale::locale((std::locale *)v14, *(const struct std::locale **)((char *)this + *(_DWORD *)(*this + 4) + 48));
    LOBYTE(v15) = 1;
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)v14);
    v11 = v4;
    std::locale::~locale((std::locale *)v14);
    v5 = *(_DWORD *)(*this + 4);
    LOBYTE(v15) = 2;
    LOBYTE(v13) = 0;
    (*(void (__thiscall **)(struct std::_Facet_base *, int *, int, _DWORD, int, _DWORD, int))(*(_DWORD *)v4 + 36))(
      v11,
      &v13,
      v13,
      *(int *)((char *)this + v5 + 56),
      (int)this + v5,
      *(unsigned __int16 *)((char *)this + v5 + 64),
      a2);
    if ( (_BYTE)v13 )
      v3 = 4;
    else
      v3 = 0;
    v15 = 0;
  }
  v6 = (std::ios_base *)((char *)this + *(_DWORD *)(*this + 4));
  if ( v3 )
  {
    v7 = v3 | *((_DWORD *)v6 + 3);
    if ( !*((_DWORD *)v6 + 14) )
      LOBYTE(v7) = v7 | 4;
    std::ios_base::clear(v6, 0, v7, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v9);
  return this;
}
