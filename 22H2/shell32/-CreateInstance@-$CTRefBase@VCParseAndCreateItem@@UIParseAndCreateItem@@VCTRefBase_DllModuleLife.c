/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0400
 * Callers:
 *     SHCreateItemFromParsingName @ 0x180070200 (SHCreateItemFromParsingName.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v3; // rdi
  int v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rcx

  *a2 = 0LL;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0;
    *(_QWORD *)v5 = &CParseAndCreateItem::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v3 = v6;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_67efed0e_e827_4408_b493_78f3982b685c,
           a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
