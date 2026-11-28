/*
 * XREFs of sub_1802204AC @ 0x1802204AC
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 */

__int64 __fastcall sub_1802204AC(IID *rclsid, __int64 a2, __int64 *a3, IUnknown *a4)
{
  __int64 v4; // rax
  int Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  __int128 v13; // [rsp+48h] [rbp-11h] BYREF
  __int128 v14; // [rsp+58h] [rbp-1h]
  __int128 v15; // [rsp+68h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+1Fh]

  v4 = *a3;
  v11 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(v4 + 24))(
               a3,
               0LL,
               &unk_180677410,
               &stru_180620D60,
               &v11);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(rclsid, 0LL, 3u, &stru_18061F440, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(punk, a4);
      Instance = sub_18020E070(punk, 0LL, v11, 0LL);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        v16 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        sub_180064F90(a4, &phwnd);
        *((_QWORD *)&v13 + 1) = phwnd;
        *(_QWORD *)&v14 = a2;
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->lpVtbl[1].AddRef)(punk, &v13);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
