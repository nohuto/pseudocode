/*
 * XREFs of ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV12@XZ @ 0x102567A4
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 */

int *__thiscall std::basic_ostream<unsigned short>::flush(int *this)
{
  std::ios_base *v2; // ecx
  int v3; // eax
  _BYTE v5[16]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  if ( *(int *)((char *)this + *(_DWORD *)(*this + 4) + 56) )
  {
    std::basic_ostream<unsigned short>::sentry::sentry(v5, this);
    v6 = 0;
    if ( v5[4]
      && (*(int (__thiscall **)(_DWORD))(**(_DWORD **)((char *)this + *(_DWORD *)(*this + 4) + 56) + 52))(*(int *)((char *)this + *(_DWORD *)(*this + 4) + 56)) == -1 )
    {
      v2 = (std::ios_base *)((char *)this + *(_DWORD *)(*this + 4));
      v3 = *((_DWORD *)v2 + 3);
      if ( !*((_DWORD *)v2 + 14) )
        LOBYTE(v3) = v3 | 4;
      std::ios_base::clear(v2, (int)this, v3 | 4, 0);
    }
    std::basic_ostream<unsigned short>::sentry::~sentry(v5);
  }
  return this;
}
