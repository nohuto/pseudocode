/*
 * XREFs of sub_1801F4250 @ 0x1801F4250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3EC @ 0x1801EB3EC (sub_1801EB3EC.c)
 *     sub_1801F5F30 @ 0x1801F5F30 (sub_1801F5F30.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD370 @ 0x1801FD370 (sub_1801FD370.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F4250(HKEY *lpMem)
{
  HRESULT v2; // ebx
  int v3; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  SAFEARRAY *psa; // [rsp+30h] [rbp-50h] BYREF
  LPCVOID dwItem1; // [rsp+38h] [rbp-48h] BYREF
  int v9; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v11; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-20h] BYREF
  char v14[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
    return 0LL;
  ppv = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  psa = 0LL;
  v2 = CoCreateInstance(&stru_180625F40, 0LL, 0x17u, &stru_180627D78, &ppv);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, HKEY))(*(_QWORD *)ppv + 104LL))(ppv, lpMem[1]);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = CoCreateInstance(&stru_180625F60, 0LL, 0x17u, &stru_180627D88, &v11);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v11 + 96LL))(v11, ppv);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = CoCreateInstance(&stru_180625F70, 0LL, 0x17u, &stru_180627D68, &v10);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY **))(*(_QWORD *)v11 + 320LL))(v11, &psa);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY *))(*(_QWORD *)v10 + 448LL))(v10, psa);
  if ( v2 < 0 )
    goto LABEL_23;
  v3 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v10 + 352LL))(v10, v14);
  v2 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v10 + 80LL))(v10, &v9);
    v2 = v3;
    if ( v3 >= 0 )
    {
      *(_QWORD *)Data = (__int64)v9 << 11;
      RegSetValueExW(*lpMem, L"FreeBytes", 0, 3u, Data, 8u);
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD370(
          *((_QWORD *)off_1806FE008 + 2),
          41,
          (unsigned int)&unk_18064EAD8,
          (unsigned int)L"FreeBytes",
          Data[0],
          v9);
      if ( (int)sub_1801F5F30(*((unsigned int *)lpMem + 4), &dwItem1) >= 0 )
      {
        SHChangeNotify(0x2000, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      goto LABEL_23;
    }
    v4 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
    {
      if ( (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      {
        v5 = 40LL;
        goto LABEL_13;
      }
LABEL_24:
      if ( v4 != &off_1806FE008 && (*((_BYTE *)v4 + 28) & 2) != 0 )
        sub_1801FCE58(v4[2], 42LL, &unk_18064EAD8, (unsigned int)v2);
    }
  }
  else
  {
    v4 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
    {
      if ( (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      {
        v5 = 39LL;
LABEL_13:
        sub_1801FCE58(v4[2], v5, &unk_18064EAD8, (unsigned int)v3);
LABEL_23:
        v4 = off_1806FE008;
        goto LABEL_24;
      }
      goto LABEL_24;
    }
  }
  if ( psa )
    SafeArrayDestroy(psa);
  if ( lpMem )
    sub_1801EB3EC(lpMem);
  CoUninitialize();
  sub_1800056F0((__int64 *)&v10);
  sub_1800056F0((__int64 *)&v11);
  sub_1800056F0((__int64 *)&ppv);
  return 0LL;
}
