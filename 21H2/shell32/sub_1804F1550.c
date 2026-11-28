/*
 * XREFs of sub_1804F1550 @ 0x1804F1550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BB6C @ 0x18004BB6C (sub_18004BB6C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EF0EC @ 0x1804EF0EC (sub_1804EF0EC.c)
 *     sub_1804F2F64 @ 0x1804F2F64 (sub_1804F2F64.c)
 *     sub_1804F562C @ 0x1804F562C (sub_1804F562C.c)
 */

__int64 __fastcall sub_1804F1550(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  _QWORD *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  _DWORD *v12; // rax
  int v13; // ebp
  _DWORD *v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v16; // rcx
  int v17; // edi
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)sub_1800B8AC0(0x40uLL);
  v6 = v5;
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
    *v6 = off_1805CF008;
    _InterlockedIncrement(&dword_180703218);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v9 = a1 + 8;
  v10 = sub_1804F562C(a1 + 8);
  v12 = sub_1800B8AC0(saturated_mul((unsigned int)((v10 - v11) >> 3), 0x10uLL));
  v13 = (int)v12;
  if ( !v12 )
  {
    sub_1804EF0EC(v6);
    return 2147942414LL;
  }
  v14 = v12;
  v15 = (_QWORD *)(a1 + 8);
  if ( *(int *)(v9 + 8) >= 2 )
    v15 = *(_QWORD **)v9;
  while ( (unsigned __int64)v15 < sub_1804F562C(v9) )
  {
    if ( *v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
      v16 = (_QWORD *)v9;
      *(_QWORD *)v14 = *v15;
      if ( *(int *)(v9 + 8) >= 2 )
        v16 = *(_QWORD **)v9;
      v14[2] = v15 - v16 + 1;
      v14 += 4;
    }
    ++v15;
  }
  sub_1804F2F64((_DWORD)v6, v13, (_DWORD)v14, 0, 2);
  v17 = sub_18004BB6C((__int64)v6, (__int64)&off_1805FDA78, &dword_180626B78, a2);
  if ( v17 < 0 )
    sub_1804EF0EC(v6);
  return (unsigned int)v17;
}
