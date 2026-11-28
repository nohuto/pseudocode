/*
 * XREFs of sub_1804E7A00 @ 0x1804E7A00
 * Callers:
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013B90C @ 0x18013B90C (sub_18013B90C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCBA4 @ 0x1801DCBA4 (sub_1801DCBA4.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1802A6CF0 @ 0x1802A6CF0 (sub_1802A6CF0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18042513C @ 0x18042513C (sub_18042513C.c)
 *     sub_1804E6B38 @ 0x1804E6B38 (sub_1804E6B38.c)
 *     sub_1804E9284 @ 0x1804E9284 (sub_1804E9284.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E7A00(LPVOID *ppv)
{
  __int64 *v2; // r15
  char v3; // al
  HRESULT Instance; // ebx
  int v5; // edx
  __int64 result; // rax
  unsigned __int64 v7; // rax
  PWSTR *v8; // rax
  HRESULT v9; // eax
  int v10; // eax
  PWSTR *v11; // rax
  HRESULT v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, void *, LPVOID *); // rbx
  LPVOID *v16; // r14
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, void *, __int64 *); // rbx
  __int64 v19; // rdx
  __int64 *v20; // r8
  __int64 v21; // r9
  unsigned int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // ecx
  int v26; // ecx
  const wchar_t *v27; // r8
  int v28; // ecx
  int v29; // ecx
  const wchar_t *v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 v33; // [rsp+30h] [rbp-30h] BYREF
  __int64 v34; // [rsp+38h] [rbp-28h]
  __int64 v35; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v2 = (__int64 *)(ppv + 1);
  if ( ppv[1] )
    return 0LL;
  if ( *((_BYTE *)ppv + 45) || (v3 = 1, *((_BYTE *)ppv + 46)) )
    v3 = 0;
  if ( v3 )
  {
    sub_1801DDB74((int)retaddr, 143, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h");
    __debugbreak();
  }
  sub_18001757C((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_18062B360, 0LL, 1u, &stru_18062B350, ppv);
  if ( Instance < 0 )
  {
    v5 = 145;
LABEL_8:
    sub_1800D1940((int)retaddr, v5, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", Instance);
    return (unsigned int)Instance;
  }
  if ( *((_BYTE *)ppv + 45) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*ppv + 40LL))(*ppv, ppv[6]);
    goto LABEL_12;
  }
  if ( !sub_18013B90C(dword_180704530) )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v11 = (PWSTR *)sub_18042513C((__int64)&v33);
    v12 = PathAllocCombine((PCWSTR)ppv[9], L"resources.pri", 0, v11);
    Instance = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940((int)retaddr, 175, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v12);
      goto LABEL_22;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, v33);
    if ( v13 < 0 )
    {
      Instance = v13;
      goto LABEL_22;
    }
    goto LABEL_28;
  }
  wcscpy(String2, L".pri");
  v7 = sub_1802A6CF0(ppv + 9);
  if ( v7 <= 4 || CompareStringOrdinal((LPCWCH)ppv[9] + v7 - 4, 4, String2, 4, 1) != 2 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v8 = (PWSTR *)sub_18042513C((__int64)&v33);
    v9 = PathAllocCombine((PCWSTR)ppv[9], L"resources.pri", 0, v8);
    Instance = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 168, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v9);
LABEL_22:
      sub_18037FFF0((__int64)&v33);
      return (unsigned int)Instance;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, v33);
    if ( v10 < 0 )
    {
      Instance = v10;
      goto LABEL_22;
    }
LABEL_28:
    sub_18037FFF0((__int64)&v33);
    goto LABEL_29;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*ppv + 48LL))(*ppv, ppv[9]);
LABEL_12:
  if ( (int)result >= 0 )
  {
LABEL_29:
    v14 = (__int64)*ppv;
    v15 = *(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)*ppv + 72LL);
    v16 = ppv + 2;
    sub_18001757C((__int64 *)ppv + 2);
    Instance = v15(v14, &unk_18062C730, ppv + 2);
    if ( Instance < 0 )
    {
      v5 = 179;
      goto LABEL_8;
    }
    v17 = (__int64)*ppv;
    v18 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)*ppv + 56LL);
    sub_18001757C(v2);
    Instance = v18(v17, &unk_18062B370, v2);
    if ( Instance < 0 )
    {
      v5 = 180;
      goto LABEL_8;
    }
    if ( *((_WORD *)ppv + 21) )
    {
      v20 = (__int64 *)ppv[2];
      v21 = *v20;
      if ( *((_BYTE *)ppv + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(v21 + 112))(ppv[2], *((unsigned __int16 *)ppv + 20));
        if ( Instance < 0 )
        {
          v5 = 186;
          goto LABEL_8;
        }
      }
      else
      {
        v22 = sub_1804E9284(*((unsigned int *)ppv + 6), v19, v20, v21);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v23 + 120))(v24, v22);
        if ( Instance < 0 )
        {
          v5 = 190;
          goto LABEL_8;
        }
      }
    }
    if ( *((_BYTE *)ppv + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*v16 + 128LL))(*v16, *((unsigned int *)ppv + 7));
      if ( Instance < 0 )
      {
        v5 = 196;
        goto LABEL_8;
      }
    }
    v25 = *((_DWORD *)ppv + 8);
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
          v32 = sub_1801DCBA4(0x8000FFFF);
          sub_1804E6B38((int)retaddr, 212, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v32);
          __debugbreak();
        }
        v27 = L"light";
      }
      else
      {
        v27 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const wchar_t *))(*(_QWORD *)*v16 + 144LL))(
                   *v16,
                   L"Theme",
                   v27);
      if ( Instance < 0 )
      {
        v5 = 217;
        goto LABEL_8;
      }
    }
    v28 = *((_DWORD *)ppv + 9);
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
        {
          v31 = sub_1801DCBA4(0x8000FFFF);
          sub_1804E6B38((int)retaddr, 234, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v31);
          __debugbreak();
        }
        v30 = L"lightunplated";
      }
      else
      {
        v30 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)*v16 + 136LL))(*v16, v30);
      if ( Instance < 0 )
      {
        v5 = 239;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  return result;
}
