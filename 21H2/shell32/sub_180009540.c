/*
 * XREFs of sub_180009540 @ 0x180009540
 * Callers:
 *     sub_180009444 @ 0x180009444 (sub_180009444.c)
 *     sub_18058EE90 @ 0x18058EE90 (sub_18058EE90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009540(__int64 a1, __int64 a2)
{
  HRESULT v4; // r14d
  unsigned int v5; // edx
  unsigned int v6; // esi
  _RTL_CRITICAL_SECTION *v7; // rcx
  LPVOID v9; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPCRITICAL_SECTION v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_18001757C(&ppv);
  ppv = 0LL;
  v4 = CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv);
  if ( v4 >= 0 )
  {
    sub_18012CC50(&lpCriticalSection, a1 + 1648);
    v5 = *(_DWORD *)(a1 + 1636);
    v6 = *(_DWORD *)(a1 + 1640);
    *(_DWORD *)(a1 + 1636) = 0;
    *(_DWORD *)(a1 + 1640) = 0;
    v12 = v5;
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      v5 = v12;
    }
    if ( v6 && v5 )
    {
      lpCriticalSection = 0LL;
      v9 = ppv;
      sub_180018090(&lpCriticalSection);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const IID *, LPCRITICAL_SECTION *))(*(_QWORD *)v9 + 40LL))(
             v9,
             v6,
             &stru_180617F68,
             &lpCriticalSection) >= 0 )
        (*(void (__fastcall **)(LPCRITICAL_SECTION, _QWORD))&lpCriticalSection->DebugInfo[1].Type)(
          lpCriticalSection,
          v12);
      v12 = 0;
      sub_180018090(&lpCriticalSection);
    }
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, const IID *, LPCRITICAL_SECTION *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             a2,
             &stru_180617F68,
             &lpCriticalSection);
      if ( v4 < 0 )
      {
        v12 = 0;
        LODWORD(lpCriticalSection) = 0;
      }
      else if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, a1 + 8, &v12) < 0 )
      {
        v12 = 0;
      }
      sub_18012CC50(&v11, a1 + 1648);
      v7 = v11;
      *(_DWORD *)(a1 + 1640) = (_DWORD)lpCriticalSection;
      *(_DWORD *)(a1 + 1636) = v12;
      if ( v7 )
        LeaveCriticalSection(v7);
    }
    if ( v6 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6);
  }
  sub_18001757C(&ppv);
  return (unsigned int)v4;
}
