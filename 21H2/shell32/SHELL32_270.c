/*
 * XREFs of SHELL32_270 @ 0x1802D1AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D0DE8 @ 0x1802D0DE8 (sub_1802D0DE8.c)
 *     sub_1802D1030 @ 0x1802D1030 (sub_1802D1030.c)
 *     sub_1802D19C4 @ 0x1802D19C4 (sub_1802D19C4.c)
 */

__int64 __fastcall SHELL32_270(PCWSTR pszStart, _WORD *a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  HRESULT v10; // eax
  void *v11; // rbx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = a3;
  if ( !(_DWORD)a3 )
    return 2147942487LL;
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790((__int64)pszStart, &stru_18064BD10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  pv = 0LL;
  v8 = sub_1802D1030(pszStart, (LPCWSTR *)hMem, (int **)&pv);
  if ( v8 < 0 )
  {
    v11 = pv;
  }
  else
  {
    v10 = CoCreateInstance(&stru_1806378E0, 0LL, 1u, &stru_180634210, &ppv);
    v11 = pv;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD, int, LPVOID *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             hMem[0],
             *(unsigned int *)pv,
             *((_QWORD *)pv + 1),
             268435459,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_1802D0DE8((unsigned int *)pv, a2, v3);
        sub_1802D19C4((LPVOID *)pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v11 )
    {
      sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
      v11 = 0LL;
    }
    LocalFree(hMem[0]);
  }
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790(v7, &stru_18064C200, v9, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  if ( v11 )
  {
    sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v8;
}
