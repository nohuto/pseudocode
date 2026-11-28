/*
 * XREFs of sub_1804B6590 @ 0x1804B6590
 * Callers:
 *     sub_1804B6830 @ 0x1804B6830 (sub_1804B6830.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B5630 @ 0x1804B5630 (sub_1804B5630.c)
 *     sub_1804B6E6C @ 0x1804B6E6C (sub_1804B6E6C.c)
 *     sub_1804B764C @ 0x1804B764C (sub_1804B764C.c)
 */

__int64 __fastcall sub_1804B6590(_QWORD **a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edi
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  const WCHAR *v12; // r15
  __int64 v13; // rdi
  __int64 *v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-30h]
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(_QWORD *, _BYTE *))(*a1[1] + 56LL))(a1[1], v18);
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1[1] + 64LL))(a1[1]);
  v5 = 0;
  while ( 1 )
  {
    v6 = v4;
    if ( v4 )
      break;
    if ( (*(int (__fastcall **)(_QWORD *, PCWSTR *, _QWORD))(*a1[1] + 112LL))(a1[1], &psz2, 0LL) < 0 )
      goto LABEL_34;
    if ( !a2 )
    {
      v12 = psz2;
      v13 = (*a1)[1];
      if ( v13 )
        v14 = *(__int64 **)(v13 + 32);
      else
        v14 = 0LL;
      if ( v14 )
      {
        do
        {
          if ( *((_DWORD *)v14 + 2) == 1 && !StrCmpIW((PCWSTR)v14[2], v12) )
            break;
          if ( *((_DWORD *)v14 + 2) == 3 && !StrCmpIW((PCWSTR)v14[2], v12) )
            break;
          v14 = (__int64 *)*v14;
        }
        while ( v14 );
        if ( v14 )
        {
          sub_1804B6E6C(a1, v14);
          goto LABEL_34;
        }
      }
LABEL_33:
      sub_1804B764C(a1, 2LL);
      goto LABEL_34;
    }
    if ( StrCmpIW(L"schema", psz2) )
    {
      if ( StrCmpIW(L"name", psz2) )
      {
        if ( StrCmpIW(L"type", psz2) )
          goto LABEL_33;
        if ( (*(int (__fastcall **)(_QWORD *, PCWSTR *, _QWORD))(*a1[1] + 128LL))(a1[1], &psz1, 0LL) >= 0 )
          sub_1804B5630(a2, psz1);
      }
      else if ( (*(int (__fastcall **)(_QWORD *, PCWSTR *, _QWORD))(*a1[1] + 128LL))(a1[1], &psz1, 0LL) >= 0 )
      {
        v8 = psz1;
        CoTaskMemFree(*(LPVOID *)a2);
        if ( v8 && *v8 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v8[v11] );
          sub_180086AE0(v10, v9, v8, v11, v15, (char **)a2);
        }
        else
        {
          *(_QWORD *)a2 = 0LL;
        }
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, PCWSTR *, _QWORD))(*a1[1] + 128LL))(a1[1], &psz1, 0LL);
      if ( v6 >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
      {
        CoTaskMemFree(*(LPVOID *)a2);
        *(_QWORD *)a2 = 0LL;
        *(_WORD *)(a2 + 8) = 31;
        break;
      }
    }
LABEL_34:
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1[1] + 72LL))(a1[1]);
  }
  if ( v6 != 1 )
    return (unsigned int)v6;
  return v5;
}
