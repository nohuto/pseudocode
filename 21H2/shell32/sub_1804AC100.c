/*
 * XREFs of sub_1804AC100 @ 0x1804AC100
 * Callers:
 *     sub_1804ACC10 @ 0x1804ACC10 (sub_1804ACC10.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AAC2C @ 0x1804AAC2C (sub_1804AAC2C.c)
 *     sub_1804AE7C4 @ 0x1804AE7C4 (sub_1804AE7C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AC100(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rsi
  LPCITEMIDLIST *v13; // r8
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  void *ppvItem; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &v17);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, IShellFolder **))(**(_QWORD **)(a1 + 32)
                                                                                           + 24LL))(
             *(_QWORD *)(a1 + 32),
             0LL,
             &unk_18061F088,
             &stru_18061F0F8,
             &psfParent);
      if ( v7 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_1804AAC2C(&lpMem) )
        {
          v7 = sub_1804AE7C4(v8, psfParent, &lpMem);
          v9 = lpMem;
          if ( v7 >= 0 )
          {
            if ( lpMem )
              v10 = *(_DWORD *)lpMem;
            else
              v10 = 0;
            v11 = v10;
            v12 = 0LL;
            do
            {
              if ( v12 >= v11 )
                break;
              v13 = *(LPCITEMIDLIST **)(v9[1] + 8 * v12);
              if ( v13 )
              {
                v7 = SHCreateItemWithParent(0LL, psfParent, *v13, &riid, &ppvItem);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, ppvItem, 1LL);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v19);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                v7 = -2147418113;
              }
              ++v12;
            }
            while ( v7 >= 0 );
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v17)(v17, a3, a4);
          }
          if ( v9 )
          {
            sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180560260, 1LL);
            v9 = 0LL;
            lpMem = 0LL;
          }
        }
        else
        {
          v7 = -2147024882;
          v9 = lpMem;
        }
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        if ( v9 )
        {
          sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_180054C10(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
