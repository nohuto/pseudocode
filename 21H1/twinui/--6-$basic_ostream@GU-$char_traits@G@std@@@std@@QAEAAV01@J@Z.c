/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_align @ 0x10153C33 (__EH_epilog3_align.c)
 *     __EH_prolog3_catch_align @ 0x10153CB6 (__EH_prolog3_catch_align.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 *     ??0locale@std@@QAE@ABV01@@Z @ 0x1024F5AB (--0locale@std@@QAE@ABV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x1024F602 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 */

int *__userpurge std::basic_ostream<unsigned short>::operator<<@<eax>(
        int *a1@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        int a4)
{
  int v5; // esi
  struct std::_Facet_base *v6; // esi
  void (__thiscall *v7)(_DWORD, int, _DWORD, _DWORD, char *, _DWORD, int); // esi
  char *v8; // edx
  std::ios_base *v9; // ecx
  int v10; // eax
  int v12; // [esp-48h] [ebp-48h]

  *(_DWORD *)(a3 - 36) = a1;
  v5 = 0;
  *(_DWORD *)(a3 - 44) = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((_BYTE *)(a3 - 52), a1);
  *(_DWORD *)(a3 - 4) = 0;
  if ( *(_BYTE *)(a3 - 48) )
  {
    std::locale::locale(
      (std::locale *)(a3 - 28),
      *(const struct std::locale **)((char *)a1 + *(_DWORD *)(*a1 + 4) + 48));
    *(_BYTE *)(a3 - 4) = 1;
    v6 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)(a3 - 28));
    *(_DWORD *)(a3 - 40) = v6;
    std::locale::~locale((std::locale *)(a3 - 28));
    v12 = *(_DWORD *)(a2 + 8);
    *(_BYTE *)(a3 - 4) = 2;
    v7 = *(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, char *, _DWORD, int))(*(_DWORD *)v6 + 36);
    v8 = (char *)a1 + *(_DWORD *)(*a1 + 4);
    *(_BYTE *)(a3 - 32) = 0;
    v7(
      *(_DWORD *)(a3 - 40),
      a3 - 32,
      *(_DWORD *)(a3 - 32),
      *((_DWORD *)v8 + 14),
      v8,
      *((unsigned __int16 *)v8 + 32),
      v12);
    if ( *(_BYTE *)(a3 - 32) )
      v5 = 4;
    else
      v5 = 0;
    *(_DWORD *)(a3 - 4) = 0;
  }
  v9 = (std::ios_base *)((char *)a1 + *(_DWORD *)(*a1 + 4));
  if ( v5 )
  {
    v10 = v5 | *((_DWORD *)v9 + 3);
    if ( !*((_DWORD *)v9 + 14) )
      v10 |= 4u;
    std::ios_base::clear(v9, v10, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry((void *)(a3 - 52));
  return a1;
}
