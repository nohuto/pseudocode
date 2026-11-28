/*
 * XREFs of sub_180009978 @ 0x180009978
 * Callers:
 *     sub_1800098E0 @ 0x1800098E0 (sub_1800098E0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009978(__int64 a1, _QWORD *a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  sub_18012CC50(&lpCriticalSection, a1 + 1648);
  v5 = *(_DWORD *)(a1 + 1640);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v5 )
  {
    lpCriticalSection = 0LL;
    sub_18001757C(&lpCriticalSection);
    lpCriticalSection = 0LL;
    Instance = CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, (LPVOID *)&lpCriticalSection);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPCRITICAL_SECTION, _QWORD, const IID *, _QWORD *))&lpCriticalSection->DebugInfo->Flags)(
                   lpCriticalSection,
                   v5,
                   &stru_180617F68,
                   a2);
    sub_18001757C(&lpCriticalSection);
  }
  return (unsigned int)Instance;
}
