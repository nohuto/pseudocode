/*
 * XREFs of sub_18022C364 @ 0x18022C364
 * Callers:
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_18022C120 @ 0x18022C120 (sub_18022C120.c)
 *     sub_18022C59C @ 0x18022C59C (sub_18022C59C.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_180227C74 @ 0x180227C74 (sub_180227C74.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 */

__int64 __fastcall sub_18022C364(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPBC v12; // r14
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF

  v6 = sub_18020E6C4((__int64)a2, (__int64)a2, &ppv);
  if ( v6 >= 0 )
  {
    if ( !(_DWORD)ppv || (unsigned int)sub_180228448((__int64)a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      v6 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, a2, 1LL);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 104LL))(
                 *(_QWORD *)(a1 + 152),
                 ppidl,
                 0LL,
                 a3);
          if ( v6 >= 0 )
            (*(void (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 120) + 40LL))(*(_QWORD *)(a1 + 120), a2);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      v6 = SHGetIDListFromObject(a2, &ppidl);
      if ( v6 >= 0 )
      {
        v7 = sub_180100260(
               *(int **)(a1 + 160),
               (__int64)ppidl,
               0,
               (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_180227D10,
               0LL,
               0);
        if ( v7 != -1 )
        {
          v8 = (void *)sub_180047A80(*(_QWORD *)(a1 + 160), v7);
          CoTaskMemFree(v8);
          v6 = sub_180227C74(v10, v9, (LPBC *)&v14);
          if ( v6 >= 0 )
          {
            v12 = (LPBC)v14;
            v6 = sub_18001DC5C((__int64)a2, v14, v11, (__int64)&riid, &ppv);
            if ( v6 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 120) + 40LL))(*(_QWORD *)(a1 + 120), ppv);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v6;
}
