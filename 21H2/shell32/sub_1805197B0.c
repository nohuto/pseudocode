/*
 * XREFs of sub_1805197B0 @ 0x1805197B0
 * Callers:
 *     sub_180519990 @ 0x180519990 (sub_180519990.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805197B0(char *a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  IUnknown *v7; // rbx
  char *v8; // rcx
  HRESULT Instance; // edi
  _DWORD *v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = sub_1800B8AC0(0x40uLL);
  v11 = v6;
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    v8 = (char *)(v6 + 2);
    v6[4] = 1;
    *((_QWORD *)v6 + 1) = &off_1805D5428;
    if ( a1 )
      v8 = a1;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = off_1805F1FD8;
    *((_QWORD *)v6 + 4) = off_1805F2008;
    *((_QWORD *)v6 + 5) = off_1805F2048;
    *((_QWORD *)v6 + 3) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance = CoCreateInstance(&stru_1806249D0, v7 + 4, 1u, &iid, (LPVOID *)&v7[6].lpVtbl);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, void *, _DWORD **))v7[3].lpVtbl->QueryInterface)(
                   v7[3].lpVtbl,
                   &unk_1806733F0,
                   &v11);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v11 + 24LL))(v11, 1LL);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD *))v7[3].lpVtbl->QueryInterface)(
                       v7[3].lpVtbl,
                       a2,
                       a3);
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*((void (__fastcall **)(struct IUnknownVtbl *))v7[3].lpVtbl->QueryInterface + 2))(v7[3].lpVtbl);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
