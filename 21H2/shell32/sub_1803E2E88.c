/*
 * XREFs of sub_1803E2E88 @ 0x1803E2E88
 * Callers:
 *     sub_1803E36F0 @ 0x1803E36F0 (sub_1803E36F0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 *     sub_1803E1B24 @ 0x1803E1B24 (sub_1803E1B24.c)
 *     sub_1803E1B74 @ 0x1803E1B74 (sub_1803E1B74.c)
 *     sub_1803E1E80 @ 0x1803E1E80 (sub_1803E1E80.c)
 *     sub_1803E29BC @ 0x1803E29BC (sub_1803E29BC.c)
 *     sub_1803E32DC @ 0x1803E32DC (sub_1803E32DC.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1803E2E88(__int64 a1, int a2, const ITEMIDLIST *a3)
{
  __int64 result; // rax
  void *v7; // rbx
  void (__fastcall *v8)(void *, __int64, LPCWSTR *); // rdi
  int *v9; // rax
  int v10; // eax
  int i; // r14d
  LPCITEMIDLIST *v12; // r15
  __int64 v13; // rcx
  IUnknown *v14; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  LPCVOID v18; // rbx
  void *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  void *v23; // rcx
  LPITEMIDLIST v24; // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-61h] BYREF
  int v27; // [rsp+30h] [rbp-59h]
  __int64 v28; // [rsp+34h] [rbp-55h]
  int v29; // [rsp+3Ch] [rbp-4Dh]
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCVOID dwItem2; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-31h] BYREF
  __int64 v34; // [rsp+60h] [rbp-29h] BYREF
  __int64 v35; // [rsp+68h] [rbp-21h] BYREF
  int v36; // [rsp+70h] [rbp-19h]
  __int16 dwItem1; // [rsp+78h] [rbp-11h] BYREF
  int dwItem1_2; // [rsp+7Ah] [rbp-Fh]
  __int16 dwItem1_6; // [rsp+7Eh] [rbp-Bh]
  int v40; // [rsp+80h] [rbp-9h]
  _QWORD *v41; // [rsp+88h] [rbp-1h] BYREF
  LPCWSTR pszPrefix; // [rsp+90h] [rbp+7h] BYREF
  __int64 v43; // [rsp+98h] [rbp+Fh]
  __int64 v44; // [rsp+A0h] [rbp+17h]

  lpMem = 0LL;
  result = sub_1803E1E80(&lpMem, 5);
  if ( (_DWORD)result )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &riid, &ppv) >= 0 )
    {
      DataAccessCaches_InvalidateForLibrary(ppv);
      pszPrefix = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v7 = ppv;
      v8 = *(void (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
      sub_180055200((__int64)&pszPrefix);
      v43 = -1LL;
      v44 = -1LL;
      v8(v7, 2147844096LL, &pszPrefix);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      *(_DWORD *)(a1 + 72) = 1;
      v9 = *(int **)(a1 + 16);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      for ( i = v10 - 1; i >= 0; --i )
      {
        v12 = (LPCITEMIDLIST *)sub_180040E20(*(_QWORD *)(a1 + 16), i);
        punk = 0LL;
        sub_180018090((__int64 *)&punk);
        if ( SHCreateItemFromIDList(v12[1], &riid, (void **)&punk) >= 0 )
        {
          if ( a2 == 256 || a2 == 32 )
            sub_1803E32DC(v13, v12);
          v34 = 0LL;
          if ( a2 == 4096 )
          {
            v14 = punk;
            AddRef = punk->lpVtbl[1].AddRef;
            sub_180018090(&v34);
            ((void (__fastcall *)(IUnknown *, __int64 *))AddRef)(v14, &v34);
          }
          if ( sub_180363148((__int64)ppv, (__int64)punk)
            || v34 && sub_180363148((__int64)ppv, v34)
            || pszPrefix && sub_1803E29BC(pszPrefix, (__int64)v12) )
          {
            if ( (int)sub_1800616FC((__int64 *)&lpMem, v12) >= 0 )
              sub_18004C7D0(*(int **)(a1 + 16), i);
            if ( a2 == 256 || a2 == 128 || a2 == 32 || a2 == 64 )
            {
              dwItem1_6 = 0;
              v40 = 0;
              dwItem1 = 10;
              dwItem1_2 = 15;
              SHChangeNotify(0x4000000, 0, &dwItem1, 0LL);
              ppidl = 0LL;
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                dwItem2 = 0LL;
                if ( (int)sub_18009E470(ppidl, v16, 4, (LPITEMIDLIST *)&dwItem2) >= 0 )
                {
                  v35 = 1441802LL;
                  v36 = 0;
                  if ( a2 == 256 || a2 == 32 )
                  {
                    sub_1803E1B24((__int64 *)&v41);
                    v17 = v41;
                    if ( v41 )
                    {
                      v18 = dwItem2;
                      dwItem2 = 0LL;
                      v19 = (void *)v41[1];
                      v41[1] = 0LL;
                      CoTaskMemFree(v19);
                      v17[1] = v18;
                      v26 = v17;
                      sub_18001C714((__int64 *)&v26);
                      v27 = a2;
                      v28 = v35;
                      v29 = v36;
                      sub_1803E1B74(v21, v20, v22, (__int64)&v26);
                      if ( v26 )
                        (*(void (__fastcall **)(_QWORD *))(*v26 + 16LL))(v26);
                    }
                    if ( v17 )
                    {
                      v41 = 0LL;
                      (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
                    }
                  }
                  else
                  {
                    SHChangeNotify(0x4000000, 0x3000u, &v35, dwItem2);
                  }
                }
                v23 = (void *)dwItem2;
                dwItem2 = 0LL;
                CoTaskMemFree(v23);
              }
              v24 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v24);
            }
          }
          sub_180018090(&v34);
        }
        sub_180018090((__int64 *)&punk);
      }
      *(_DWORD *)(a1 + 72) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      sub_180055200((__int64)&pszPrefix);
    }
    if ( lpMem )
      sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1803E1EC0, 0LL);
    return sub_180018090((__int64 *)&ppv);
  }
  return result;
}
