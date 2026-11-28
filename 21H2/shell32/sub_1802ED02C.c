/*
 * XREFs of sub_1802ED02C @ 0x1802ED02C
 * Callers:
 *     sub_1802ED254 @ 0x1802ED254 (sub_1802ED254.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180014010 (SHAssocEnumHandlers.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180549E34 @ 0x180549E34 (sub_180549E34.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802ED02C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IEnumAssocHandlers *v7; // rdi
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rbx
  int (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v10)(_QWORD, void *, __int64 *); // rsi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, LPCWCH *); // rsi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  ppEnumHandler = 0LL;
  sub_18001757C((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v7 = ppEnumHandler;
    while ( 1 )
    {
      Next = v7->lpVtbl->Next;
      sub_18001757C((__int64 *)&v18);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v7, 1LL, &v18) )
        goto LABEL_15;
      lpString2 = 0LL;
      v16 = 0LL;
      v9 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
      v10 = **v18;
      sub_18001757C(&v16);
      if ( v10(v9, &unk_1806571A0, &v16) >= 0 )
      {
        v11 = v16;
        v12 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v16 + 32LL);
        sub_1800AF488((void **)&lpString2, 0LL);
        if ( v12(v11, &lpString2) >= 0 && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
          break;
      }
      sub_18001757C(&v16);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
    }
    v14 = sub_180549E34(a3, v13, v18);
    v6 = v14;
    if ( v14 >= 0 )
    {
      sub_18001757C(&v16);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
LABEL_15:
      v6 = 0;
      goto LABEL_16;
    }
    sub_1800D1940((int)retaddr, 133, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v14);
    sub_18001757C(&v16);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
LABEL_16:
    sub_18001757C((__int64 *)&v18);
  }
  else
  {
    sub_1800D1940((int)retaddr, 120, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
  }
  sub_18001757C((__int64 *)&ppEnumHandler);
  return v6;
}
