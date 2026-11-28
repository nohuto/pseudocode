/*
 * XREFs of sub_180426380 @ 0x180426380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180426380(__int64 a1, WCHAR *a2, WCHAR *a3, WCHAR *a4, __int64 a5, int a6)
{
  __int64 *v6; // rdi
  HRESULT result; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR *v17; // [rsp+30h] [rbp-D8h]
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF

  v6 = (__int64 *)(a1 + 80);
  *(_DWORD *)(a1 + 112) = 123903;
  *(_DWORD *)(a1 + 116) = a6 != 0;
  *(_DWORD *)(a1 + 120) = a2 != 0LL;
  result = PSCreateMemoryPropertyStore(&stru_18061F1D8, (void **)(a1 + 80));
  if ( result < 0 )
    goto LABEL_13;
  v12 = *v6;
  v17 = a2;
  LOWORD(v16) = 31;
  result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &unk_1806267D8, &v16);
  if ( result < 0 )
    goto LABEL_13;
  v13 = *v6;
  LOWORD(v16) = 31;
  v17 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v13 + 48LL))(
             v13,
             &xmmword_1806266B8,
             &v16);
  if ( result < 0 )
    goto LABEL_13;
  v14 = *v6;
  LOWORD(v16) = 31;
  v17 = a4;
  result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &unk_1806266D0, &v16);
  if ( result < 0 )
    goto LABEL_13;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(a5, pszPath, 260LL) )
  {
    result = sub_1800B4744();
    if ( result < 0 )
      goto LABEL_13;
  }
  result = PathCchRemoveBackslash(pszPath, 0x104uLL);
  if ( result < 0
    || (v15 = *v6,
        v17 = pszPath,
        LOWORD(v16) = 31,
        result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   &unk_1806266E8,
                   &v16),
        result < 0) )
  {
LABEL_13:
    if ( !*(_DWORD *)(a1 + 136) )
      *(_DWORD *)(a1 + 136) = 12;
  }
  return result;
}
