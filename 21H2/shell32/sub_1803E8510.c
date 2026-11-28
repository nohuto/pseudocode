/*
 * XREFs of sub_1803E8510 @ 0x1803E8510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E83B4 @ 0x1803E83B4 (sub_1803E83B4.c)
 */

__int64 __fastcall sub_1803E8510(__int64 a1, int a2, int a3, __int64 a4, PSTR pszDst, unsigned int cchBuf)
{
  unsigned int v7; // ebx
  ULONG_PTR v8; // rcx
  const WCHAR *v9; // rcx
  PCWSTR pwszSrc; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v7 = -2147467263;
  v8 = sub_1803E83B4(a1, *(HMENU *)(a1 + 72), a2 + *(_DWORD *)(a1 + 96));
  if ( !v8 )
    return v7;
  switch ( a3 )
  {
    case 0:
      goto LABEL_13;
    case 1:
      goto LABEL_9;
    case 2:
      return 0;
    case 4:
LABEL_13:
      v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v8 + 16))(
             *(_QWORD *)(v8 + 16),
             &unk_18061A5B8,
             &v12);
      if ( (v7 & 0x80000000) == 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, HKEY *, PCWSTR *))(*(_QWORD *)v12 + 32LL))(v12, &hKey, &pwszSrc);
        if ( (v7 & 0x80000000) == 0 )
        {
          if ( a3 )
            v7 = sub_180092E30(pszDst, cchBuf, (__int64)pwszSrc);
          else
            v7 = SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
          RegCloseKey(hKey);
          CoTaskMemFree((LPVOID)pwszSrc);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v7;
    case 5:
LABEL_9:
      v9 = *(const WCHAR **)(v8 + 48);
      if ( v9 )
      {
        if ( a3 == 5 )
          return (unsigned int)sub_180092E30(pszDst, cchBuf, (__int64)v9);
        else
          return SHUnicodeToAnsi(v9, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
      }
      return v7;
    case 6:
      return 0;
  }
  return v7;
}
