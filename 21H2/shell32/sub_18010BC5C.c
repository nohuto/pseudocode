/*
 * XREFs of sub_18010BC5C @ 0x18010BC5C
 * Callers:
 *     sub_18010BC24 @ 0x18010BC24 (sub_18010BC24.c)
 *     sub_180342F40 @ 0x180342F40 (sub_180342F40.c)
 *     sub_180383240 @ 0x180383240 (sub_180383240.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 * Callees:
 *     sub_18010BCF4 @ 0x18010BCF4 (sub_18010BCF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010BC5C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-138h] BYREF
  WCHAR psz[128]; // [rsp+50h] [rbp-128h] BYREF

  if ( a4 >= a3 )
    return (unsigned int)-2147467263;
  v6 = 32LL * a4;
  *(_DWORD *)a5 = *(_DWORD *)(v6 + a2 + 12);
  *(_DWORD *)(a5 + 4) = *(_DWORD *)(v6 + a2 + 16);
  v7 = *(unsigned int *)(v6 + a2 + 24);
  if ( (_DWORD)v7 )
  {
    v8 = sub_18010BCF4(a1, v7, a5 + 8);
    goto LABEL_4;
  }
  v8 = CoCreateInstance(&stru_180625BD0, 0LL, 1u, &stru_180635870, &ppv);
  if ( v8 >= 0 )
  {
    _mm_lfence();
    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(_QWORD *)(v6 + a2),
           *(unsigned int *)(*(_QWORD *)(v6 + a2) + 16LL),
           0LL,
           psz,
           128);
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v8 = SHStrDupW(psz, (LPWSTR *)(a5 + 16));
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_4:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  if ( (*(_DWORD *)(v6 + a2 + 20) & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 8) = 0;
    return (unsigned int)SHStrDupW(&pszStart, (LPWSTR *)(a5 + 16));
  }
  return (unsigned int)v8;
}
