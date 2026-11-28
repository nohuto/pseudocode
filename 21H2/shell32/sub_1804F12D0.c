/*
 * XREFs of sub_1804F12D0 @ 0x1804F12D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049FC4 @ 0x180049FC4 (sub_180049FC4.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EEC98 @ 0x1804EEC98 (sub_1804EEC98.c)
 *     sub_1804EEFFC @ 0x1804EEFFC (sub_1804EEFFC.c)
 *     sub_1804F2E34 @ 0x1804F2E34 (sub_1804F2E34.c)
 *     sub_1804F5320 @ 0x1804F5320 (sub_1804F5320.c)
 */

__int64 __fastcall sub_1804F12D0(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  __int64 *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  unsigned int v9; // esi
  int v10; // edi
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  void *v13; // rsp
  unsigned int *v14; // rdx
  _QWORD *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int *v18; // r8
  __int64 *v19; // rcx
  unsigned int v20; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+10h] BYREF
  DWORD Type; // [rsp+48h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp+1Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)sub_1800B8AC0(0x40uLL);
  v6 = (__int64 *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v7 = (BYTE *)(v5 + 60);
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    hKey = 0LL;
    *((_DWORD *)v5 + 15) = 1;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
      if ( Type != 4 )
        v8 = 13;
      if ( v8 )
        *(_DWORD *)v7 = 1;
      RegCloseKey(hKey);
    }
    *v6 = (__int64)off_1805CF040;
    _InterlockedAdd(&dword_180703218, 1u);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  sub_180049FC4(&v20);
  v9 = v20;
  v21 = 0LL;
  if ( v20 <= 8 * (unsigned __int64)v20 )
  {
    v11 = 8 * v20;
    if ( 8 * v20 <= 0x400 && (unsigned __int8)sub_1804F5320(8 * v20) )
    {
      v12 = v11 + 15;
      if ( v11 + 15 < v11 )
        v12 = 0xFFFFFFFFFFFFFF0LL;
      v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
      v14 = &v20;
    }
    else if ( v11 + 16 >= v11 && (v15 = (_QWORD *)o_malloc(v11 + 16)) != 0LL )
    {
      *v15 = 0LL;
      v14 = (unsigned int *)(v15 + 2);
      v21 = v15;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v16 = (__int64 *)qword_180702AD0;
      v17 = *(_QWORD *)qword_180702AD0;
      if ( *(_QWORD *)qword_180702AD0 != -1LL )
      {
        v18 = v14;
        do
        {
          ++v16;
          *(_QWORD *)v18 = a1 + v17;
          v18 += 2;
          v17 = *v16;
        }
        while ( *v16 != -1 );
      }
      v10 = sub_1804F2E34((_DWORD)v6, (_DWORD)v14, (unsigned int)v14 + 8 * v9, a1, 3);
      v19 = v6;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64 *, int *, _QWORD *))*v6)(v6, &dword_180626B98, a2);
        if ( v10 >= 0 )
          goto LABEL_34;
        v19 = v6;
      }
      sub_1804EEFFC(v19);
      goto LABEL_34;
    }
    sub_1804EEFFC(v6);
    v10 = -2147024882;
  }
  else
  {
    sub_1804EEFFC(v6);
    v10 = -2147024362;
  }
LABEL_34:
  sub_1804EEC98(&v21);
  return (unsigned int)v10;
}
