/*
 * XREFs of sub_1803B3514 @ 0x1803B3514
 * Callers:
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 * Callees:
 *     sub_1800AA5D8 @ 0x1800AA5D8 (sub_1800AA5D8.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E7C4 @ 0x18027E7C4 (sub_18027E7C4.c)
 *     sub_1803B24B4 @ 0x1803B24B4 (sub_1803B24B4.c)
 *     sub_1803B46C0 @ 0x1803B46C0 (sub_1803B46C0.c)
 *     sub_1803B4B8C @ 0x1803B4B8C (sub_1803B4B8C.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

__int64 __fastcall sub_1803B3514(
        IUnknown *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        LPITEMIDLIST *a6,
        _QWORD *a7)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  const wchar_t *v12; // rax
  HLOCAL v13; // r14
  int v14; // eax
  void *v15; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-31h] BYREF

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  v9 = sub_1803B4B8C(a2, a3, (__int64)&v19);
  if ( v9 >= 0 )
  {
    v9 = sub_1803B4C9C(v19, &pv);
    if ( v9 >= 0 )
    {
      hMem = 0LL;
      if ( a5 )
      {
        v21[0] = L"UsersFilesDescription";
        v21[1] = v19;
        v12 = L"GHOSTED:1";
        if ( a5 != 1 )
          v12 = L"GHOSTED:0";
        v21[2] = v12;
        v21[3] = 0LL;
        v10 = sub_1800AA5D8(0LL, (__int64)v21, 2u, (__int64 *)&hMem);
      }
      else
      {
        v10 = sub_18027E7C4((__int64)L"UsersFilesDescription", v19, (LPBC *)&hMem);
      }
      v9 = v10;
      if ( v10 < 0 )
      {
        v15 = pv;
      }
      else
      {
        v13 = hMem;
        v14 = sub_1803B24B4((__int64)hMem, v11, &v20);
        v15 = pv;
        v9 = v14;
        if ( v14 >= 0 )
        {
          v9 = sub_1803B46C0(a2, pv, &hMem);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HLOCAL, _QWORD, LPVOID *, _QWORD))a1->lpVtbl[1].QueryInterface)(
                   a1,
                   0LL,
                   v20,
                   hMem,
                   0LL,
                   &pv,
                   0LL);
            if ( v9 >= 0 )
            {
              v9 = sub_1800BE934(a1, (const ITEMIDLIST *)pv, a6);
              if ( v9 >= 0 && a7 )
              {
                *a7 = v15;
                v15 = 0LL;
              }
              CoTaskMemFree(pv);
            }
            LocalFree(hMem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v13 + 16LL))(v13);
      }
      CoTaskMemFree(v15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v9;
}
