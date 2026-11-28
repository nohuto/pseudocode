/*
 * XREFs of ?CreateInstance@CEnumerableObjectCollection@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BAD8C
 * Callers:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5048 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[8] = 0;
    *(_QWORD *)v4 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v4 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    v4[6] = 1;
    v4[7] = 4;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, void **))v5)(v5, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
