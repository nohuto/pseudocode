/*
 * XREFs of sub_1802A8EF0 @ 0x1802A8EF0
 * Callers:
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     sub_18000E1A4 @ 0x18000E1A4 (sub_18000E1A4.c)
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     SHAssocEnumHandlers @ 0x180014010 (SHAssocEnumHandlers.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A9178 @ 0x1802A9178 (sub_1802A9178.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802A8EF0(WCHAR *pszExtra, PCWSTR psz2, __int64 a3, ASSOC_FILTER a4)
{
  int v7; // eax
  IEnumAssocHandlers *v8; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v13)(_QWORD, void *, __int64 *); // rdi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, _QWORD, LPVOID *); // rdi
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  WCHAR v26[264]; // [rsp+80h] [rbp-80h] BYREF

  ppEnumHandler = 0LL;
  if ( sub_18000ECB0(pszExtra) )
  {
    sub_18001757C((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlers(pszExtra, a4, &ppEnumHandler);
  }
  else
  {
    sub_18001757C((__int64 *)&ppEnumHandler);
    v7 = sub_18000E1A4((__int64)pszExtra, a4, (__int64)&unk_180655AE8, &ppEnumHandler);
  }
  if ( v7 >= 0 )
  {
    v20 = 0LL;
    while ( 1 )
    {
      v8 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      sub_18001757C((__int64 *)&v20);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v8, 1LL, &v20) )
        break;
      psz1 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      if ( !psz2
        || (v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20,
            v11 = (*v20)[4],
            sub_180055200((__int64)&psz1),
            v24 = -1LL,
            v25 = -1LL,
            ((int (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD), PCWSTR *))v11)(v10, &psz1) < 0)
        || !StrCmpIW(psz1, psz2) )
      {
        pv = 0LL;
        v21 = 0LL;
        v12 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
        v13 = **v20;
        sub_18001757C(&v21);
        if ( v13(v12, &unk_180657150, &v21) >= 0 )
        {
          v14 = v21;
          v15 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v21 + 32LL);
          sub_1800AF488(&pv, 0LL);
          if ( v15(v14, 0LL, &pv) >= 0 && (int)sub_1802A9178(pv, pszExtra, &v17, &hKey, v26) >= 0 )
          {
            if ( v17 )
              sub_18008567C(hKey, 0LL, v26, 0);
            RegCloseKey(hKey);
          }
        }
        sub_18001757C(&v21);
        if ( pv )
          CoTaskMemFree(pv);
      }
      sub_180055200((__int64)&psz1);
    }
    sub_18001757C((__int64 *)&v20);
  }
  return sub_18001757C((__int64 *)&ppEnumHandler);
}
