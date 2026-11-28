/*
 * XREFs of sub_18049B3E8 @ 0x18049B3E8
 * Callers:
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049BE00 @ 0x18049BE00 (sub_18049BE00.c)
 *     sub_18049C34C @ 0x18049C34C (sub_18049C34C.c)
 *     sub_18049C72C @ 0x18049C72C (sub_18049C72C.c)
 */

__int64 __fastcall sub_18049B3E8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v11; // ebx
  __int16 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  v11 = sub_180092E30(v17, 260LL, a5);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = sub_18049C72C(v17);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = CoCreateInstance(&stru_180625B80, 0LL, 3u, &stru_180620D80, &ppv);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2);
  if ( v11 >= 0 )
  {
    if ( a6 )
    {
      v11 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_18061F1D8, &v16);
      if ( v11 < 0 )
        goto LABEL_17;
      v14 = a6;
      v13 = 31;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v16 + 48LL))(
              v16,
              &xmmword_1806205D0,
              &v13);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v11 >= 0 )
    {
      if ( (a4 & 0x400000) == 0 || (a4 & 0x20000000) != 0 )
      {
LABEL_15:
        if ( v11 >= 0 )
          v11 = sub_18049BE00(a1, ppv, v17, a7);
        goto LABEL_17;
      }
      v11 = sub_180092E30(pszPath, 260LL, a3);
      if ( v11 >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
        v11 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 72LL))(ppv, pszPath);
        goto LABEL_15;
      }
    }
  }
LABEL_17:
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v11 >= 0 )
    sub_18049C34C(a3, v17);
  return (unsigned int)v11;
}
