/*
 * XREFs of sub_180228190 @ 0x180228190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180228190(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 541065216LL, &v10);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( (v10 & 0x20000000) == 0 )
  {
    v5 = 1;
    goto LABEL_9;
  }
  if ( (v10 & 0x400000) != 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_18061F1E8, &v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v9 + 136LL))(
             v9,
             &xmmword_180637808,
             &pszStr2) >= 0 )
      {
        v5 = StrCmpICW(L".library-ms", pszStr2) != 0;
        CoTaskMemFree((LPVOID)pszStr2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
LABEL_9:
    if ( v5 )
      return (unsigned int)v5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCWSTR *))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(a1 + 24),
         0x10000000LL,
         &pszStr2);
  v5 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v4) = v6 == 0;
    return v4;
  }
  return (unsigned int)v5;
}
