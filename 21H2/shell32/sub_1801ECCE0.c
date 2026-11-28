/*
 * XREFs of sub_1801ECCE0 @ 0x1801ECCE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F2590 @ 0x1801F2590 (sub_1801F2590.c)
 *     sub_1801F8638 @ 0x1801F8638 (sub_1801F8638.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801ECCE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  int v6; // eax
  SFGAOF ppv[2]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  WCHAR pszName[8]; // [rsp+58h] [rbp-18h] BYREF

  v5 = a1 - 24;
  v6 = dword_180700D58;
  *a5 = 0;
  if ( v6 != -1 )
  {
LABEL_5:
    if ( !v6 )
      return 0LL;
    goto LABEL_6;
  }
  if ( (int)sub_1801F8638(a1 - 24, 0LL, pszName) < 0 )
  {
    v6 = 0;
    dword_180700D58 = 0;
    goto LABEL_5;
  }
  dword_180700D58 = 1;
LABEL_6:
  if ( CoCreateInstance(&stru_180625870, 0LL, 3u, &stru_180632928, (LPVOID *)ppv) >= 0 )
  {
    if ( (unsigned int)sub_1801F2590(v5, a2)
      && (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))ppv)(*(_QWORD *)ppv, &stru_180618C18, &v12) >= 0 )
    {
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))ppv)(*(_QWORD *)ppv, &unk_180632938, &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v11 + 24LL))(v11, pszName, 8LL) >= 0
          && (int)sub_180296DD8(pszName, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, pv, 0LL, 0LL) >= 0
            && ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 32LL))(*(_QWORD *)ppv)
             || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)ppv + 24LL))(*(_QWORD *)ppv, 0LL, &v13) >= 0
             && !v13) )
          {
            *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
  }
  return 0LL;
}
