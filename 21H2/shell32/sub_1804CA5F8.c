/*
 * XREFs of sub_1804CA5F8 @ 0x1804CA5F8
 * Callers:
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045C7E0 @ 0x18045C7E0 (sub_18045C7E0.c)
 *     sub_18045CAC0 @ 0x18045CAC0 (sub_18045CAC0.c)
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 *     sub_1804CA23C @ 0x1804CA23C (sub_1804CA23C.c)
 */

__int64 __fastcall sub_1804CA5F8(__int64 a1, int a2, int *a3)
{
  __int64 v3; // r12
  bool v4; // zf
  volatile signed __int32 *v8; // rdi
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int CachedImageIndexW; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a1 + 576;
  v4 = *(_DWORD *)(a1 + 1096) == 2;
  v18 = 0;
  *(_QWORD *)&clsid.Data1 = 0LL;
  if ( v4 )
  {
    sub_1804C8560(a1, 0x4000u, &v18);
    if ( v18 )
      goto LABEL_15;
  }
  ppv = sub_180114470(0x10uLL);
  v8 = (volatile signed __int32 *)ppv;
  if ( ppv )
  {
    *((_DWORD *)ppv + 2) = 1;
    *(_QWORD *)v8 = &off_1805EB418;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
    goto LABEL_15;
  v9 = sub_18045C7E0((__int64)v8, 1u, v3, 2u, &clsid);
  sub_18045CAC0(v8);
  if ( v9 < 0 )
    goto LABEL_15;
  v10 = *(_QWORD *)&clsid.Data1;
  v11 = -2147467259;
  ppv = 0LL;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 32LL))(v10, &ppv) )
      break;
    clsid.Data1 = 260;
    v11 = (*(__int64 (__fastcall **)(void *, __int64, WCHAR *, CLSID *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            2LL,
            pszIconFile,
            &clsid);
    if ( v11 >= 0 )
      v11 = sub_1804CA23C(v12, pszIconFile, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  while ( v11 < 0 );
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v11 < 0 )
  {
LABEL_15:
    if ( !phiml || !phimlSmall )
      Shell_GetImageLists(&phiml, &phimlSmall);
    pszIconFile[0] = 0;
    v13 = *(_QWORD *)(a1 + 8);
    clsid.Data1 = 544;
    if ( (*(unsigned int (__fastcall **)(__int64, const WCHAR *, _QWORD, WCHAR *, CLSID *))(v13 + 88))(
           a1 + 8,
           L"DefaultIcon",
           0LL,
           pszIconFile,
           &clsid) )
    {
      if ( pszIconFile[0] )
      {
        v14 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, 0);
        *a3 = CachedImageIndexW;
        if ( CachedImageIndexW != -1 )
          return 0;
      }
    }
    ppv = 0LL;
    clsid = (CLSID)xmmword_180620FB8;
    if ( AssocCreate(&clsid, &stru_180620E20, &ppv) < 0 )
      goto LABEL_25;
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            v3,
            0LL,
            0LL);
    if ( v11 >= 0 )
    {
      clsid.Data1 = 260;
      v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
      if ( v11 >= 0 )
        *a3 = Shell_GetCachedImageIndexW(pszIconFile, 0, 1u);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v11 < 0 )
    {
LABEL_25:
      *a3 = 0;
      return 0;
    }
  }
  return (unsigned int)v11;
}
