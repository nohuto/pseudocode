/*
 * XREFs of ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180515B60
 * Callers:
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x180515C38 (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLimitedMalloc::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  _OWORD *v3; // rdi
  HRESULT Malloc; // ebx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx

  *a3 = 0LL;
  v3 = 0LL;
  Malloc = -2147024882;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *(_QWORD *)v6 = &CLimitedMalloc::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v3 = v7;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 8LL))(v7);
    Malloc = 0;
  }
  if ( Malloc >= 0 )
  {
    *((_QWORD *)v3 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v3 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(_OWORD *, GUID *, void **))v3)(
                 v3,
                 &GUID_00000002_0000_0000_c000_000000000046,
                 a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Malloc;
}
