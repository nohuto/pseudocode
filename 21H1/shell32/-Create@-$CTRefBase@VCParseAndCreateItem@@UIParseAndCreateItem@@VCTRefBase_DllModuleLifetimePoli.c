/*
 * XREFs of ?Create@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJPAPAVCParseAndCreateItem@@@Z @ 0x69914252
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x699141F7 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Create(int **this)
{
  int v2; // esi
  int *v3; // eax
  int *v4; // edx
  int v5; // eax

  v2 = -2147024882;
  *this = 0;
  v3 = (int *)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0;
    *v3 = (int)&CParseAndCreateItem::`vftable';
    v3[2] = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v5 = *v4;
    *this = v4;
    (*(void (__thiscall **)(_DWORD, int *))(v5 + 4))(*(_DWORD *)(v5 + 4), v4);
    return 0;
  }
  return v2;
}
