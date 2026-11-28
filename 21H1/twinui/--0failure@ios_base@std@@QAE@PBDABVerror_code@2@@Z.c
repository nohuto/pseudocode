/*
 * XREFs of ??0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z @ 0x1024F531
 * Callers:
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x10153C27 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x10153C49 (__EH_prolog3_GS_align.c)
 */

std::ios_base::failure *__userpurge std::ios_base::failure::failure@<eax>(
        std::ios_base::failure *this@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        const char *a4,
        const struct std::error_code *a5)
{
  int *v6; // eax
  const char *v7; // ecx
  int v8; // edi
  int v9; // eax
  int v10; // eax

  *(_DWORD *)(a3 - 48) = this;
  v6 = *(int **)(a2 + 12);
  v7 = *(const char **)(a2 + 8);
  *(_DWORD *)(a3 - 48) = this;
  v8 = *v6;
  *(_DWORD *)(a3 - 48) = v6[1];
  std::string::string((char *)(a3 - 44), v7);
  *(_DWORD *)(a3 - 4) = 0;
  v9 = *(_DWORD *)(a3 - 44);
  if ( *(_DWORD *)(a3 - 24) < 0x10u )
    v9 = a3 - 44;
  *(_DWORD *)(a3 - 52) = v9;
  exception::exception(this, (const char *const *)(a3 - 52));
  v10 = *(_DWORD *)(a3 - 48);
  *(_DWORD *)this = &std::system_error::`vftable';
  *((_DWORD *)this + 3) = v8;
  *((_DWORD *)this + 4) = v10;
  std::string::_Tidy((void **)(a3 - 44), a2, 1, 0);
  *(_DWORD *)this = &std::system_error::`vftable';
  return this;
}
