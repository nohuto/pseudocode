/*
 * XREFs of sub_1804C7AF0 @ 0x1804C7AF0
 * Callers:
 *     sub_1804C79DC @ 0x1804C79DC (sub_1804C79DC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045C8C0 @ 0x18045C8C0 (sub_18045C8C0.c)
 *     sub_18045CAC0 @ 0x18045CAC0 (sub_18045CAC0.c)
 */

__int64 __fastcall sub_1804C7AF0(__int64 a1, int a2, const WCHAR *a3)
{
  int v3; // eax
  volatile signed __int32 *v7; // rdi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  int v10; // eax
  int v11; // ecx
  volatile signed __int32 *v12; // rax
  void *v13; // rbx
  const WCHAR *ExtensionW; // r12
  const WCHAR *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // r12
  void *v19; // rbx
  void *v20; // rbx
  void *v21; // rbx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *(_DWORD *)(a1 + 536);
  v24 = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      v24 = 1;
      if ( (a2 & 1) != 0 && sub_1800546DC(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        v24 &= -(lstrcmpiW(String1, (LPCWSTR)(a1 + 16)) != 0);
    }
    return v24;
  }
  v7 = 0LL;
  v8 = 0;
  if ( (a2 & 1) != 0 )
  {
    if ( *a3 == 46 )
      goto LABEL_7;
  }
  else if ( *a3 != 46 )
  {
    goto LABEL_7;
  }
  v8 = 1;
  v24 = 1;
LABEL_7:
  if ( a2 < 0 && !v8 )
  {
    ppv = 0LL;
    clsid = (CLSID)xmmword_180620FB8;
    if ( AssocCreate(&clsid, &stru_180620E20, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             a3,
             0LL,
             0LL) >= 0 )
      {
        clsid.Data1 = 260;
        if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          v10 = StrCmpICW(FileNameW, L"explorer.exe");
          v11 = v24;
          if ( !v10 )
            v11 = 1;
          v24 = v11;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( (a2 & 0x40000000) != 0 && !v24 )
  {
    ppv = 0LL;
    v12 = (volatile signed __int32 *)sub_180114470(0x10uLL);
    *(_QWORD *)&clsid.Data1 = v12;
    v7 = v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &off_1805EB418;
      *((_DWORD *)v12 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 && (int)sub_18045C8C0((__int64)v7, (__int64)a3, 1u, &ppv) >= 0 )
    {
      v13 = ppv;
      (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &v24);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( (a2 & 0x1000000) != 0 && !v24 )
  {
    ExtensionW = PathFindExtensionW(a3);
    v15 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v15) )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v15 += v16 + 1;
      if ( !*v15 )
      {
        v17 = 0;
        goto LABEL_33;
      }
    }
    v17 = 1;
LABEL_33:
    v24 = v17;
  }
  v18 = (a2 & 0x30000000) != 805306368;
  if ( (a2 & 0x10000000) != 0 && v18 && !v24 )
  {
    ppv = 0LL;
    if ( v7
      || ((*(_QWORD *)&clsid.Data1 = sub_180114470(0x10uLL), (v7 = *(volatile signed __int32 **)&clsid.Data1) == 0LL)
        ? (v7 = 0LL)
        : (volatile signed __int32 *)(*(_DWORD *)(*(_QWORD *)&clsid.Data1 + 8LL) = 1, *(_QWORD *)v7 = &off_1805EB418),
          v7) )
    {
      if ( (int)sub_18045C8C0((__int64)v7, (__int64)a3, 1u, &ppv) >= 0 )
      {
        v19 = ppv;
        clsid.Data1 = 0;
        (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &clsid);
        v24 = clsid.Data1 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  if ( (a2 & 0x20000000) != 0 && v18 && !v24 )
  {
    ppv = 0LL;
    if ( v7
      || ((*(_QWORD *)&clsid.Data1 = sub_180114470(0x10uLL), (v7 = *(volatile signed __int32 **)&clsid.Data1) == 0LL)
        ? (v7 = 0LL)
        : (volatile signed __int32 *)(*(_DWORD *)(*(_QWORD *)&clsid.Data1 + 8LL) = 1, *(_QWORD *)v7 = &off_1805EB418),
          v7) )
    {
      if ( (int)sub_18045C8C0((__int64)v7, (__int64)a3, 1u, &ppv) >= 0 )
      {
        v20 = ppv;
        (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v24);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  if ( (a2 & 0x2000000) == 0 || v24 )
    goto LABEL_61;
  ppv = 0LL;
  if ( v7
    || ((*(_QWORD *)&clsid.Data1 = sub_180114470(0x10uLL), (v7 = *(volatile signed __int32 **)&clsid.Data1) == 0LL)
      ? (v7 = 0LL)
      : (volatile signed __int32 *)(*(_DWORD *)(*(_QWORD *)&clsid.Data1 + 8LL) = 1, *(_QWORD *)v7 = &off_1805EB418),
        v7) )
  {
    if ( (int)sub_18045C8C0((__int64)v7, (__int64)a3, 2u, &ppv) >= 0 )
    {
      v21 = ppv;
      clsid.Data1 = 0;
      (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &clsid);
      v24 = clsid.Data1 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
LABEL_61:
    if ( v7 )
      sub_18045CAC0(v7);
  }
  return v24;
}
