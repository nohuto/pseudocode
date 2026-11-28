/*
 * XREFs of sub_1800F30C0 @ 0x1800F30C0
 * Callers:
 *     sub_1800F2FC4 @ 0x1800F2FC4 (sub_1800F2FC4.c)
 *     sub_18029B898 @ 0x18029B898 (sub_18029B898.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_1800F319C @ 0x1800F319C (sub_1800F319C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 */

__int64 __fastcall sub_1800F30C0(LPCITEMIDLIST pidl, _WORD *a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  int v9; // ebx
  __int64 v10; // rcx
  void *ppv; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  __int128 v14; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v15[4]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v16; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp+7h] BYREF

  *a4 = 0;
  v16 = xmmword_180622270;
  sub_1800F319C(pidl, &v16);
  v7 = api_ms_win_shlwapi_ie_l1_1_0_24(&v16, a2, 260LL);
  if ( v7 >= 0 )
  {
    v14 = v16;
    v7 = sub_1800D4BE0((unsigned __int8 *)&v14, (__int64)&stru_180622228, &v13);
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 104LL))(v13, v15) >= 0 && v15[0] == 1 )
      {
        v12 = 0LL;
        if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 &unk_18061F3F0,
                 &unk_180620D28,
                 &v12);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( v9 >= 0 )
          {
            v10 = v12;
            *a4 = 1;
            v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v17);
            if ( v7 >= 0 )
            {
              v7 = SHELL32_851(v17, &stru_18061C5F8, &v14);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v14 + 104LL))(v14, &ppv);
                if ( v7 >= 0 )
                {
                  v7 = sub_180092E30(a2, 260LL, (__int64)ppv);
                  CoTaskMemFree(ppv);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
