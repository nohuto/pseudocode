/*
 * XREFs of sub_180560A10 @ 0x180560A10
 * Callers:
 *     sub_18055B600 @ 0x18055B600 (sub_18055B600.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD448 @ 0x1804AD448 (sub_1804AD448.c)
 *     sub_18053ED18 @ 0x18053ED18 (sub_18053ED18.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 */

__int64 __fastcall sub_180560A10(__int64 *a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  LPITEMIDLIST ID; // rax
  _DWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rsi
  const ITEMIDLIST *v11; // rdx
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // esi
  __int64 *v15; // rdi
  int v16; // eax
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)a1 + 63) == -1 && (int)sub_18004A644(a3, 0, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( sub_180092F10((unsigned __int16 *)a1[24], &pidl->mkid.cb, 1) )
    {
      ID = ILFindLastID(pidl);
      if ( (int)sub_180562F7C(a1 - 2, ID, 0LL, &pidl2, 0LL) >= 0 )
        *((_DWORD *)a1 + 63) = (_DWORD)pidl2;
    }
    if ( (a1[44] & 0x200000) != 0 )
    {
      v8 = (_DWORD *)a1[33];
      if ( v8 )
      {
        v9 = *v8 - 1;
        if ( v9 >= 0 )
        {
          v10 = 8LL * v9;
          do
          {
            v11 = **(const ITEMIDLIST ***)(v10 + *(_QWORD *)(a1[33] + 8));
            if ( v11 && (int)sub_18053ED18((IUnknown *)a1[25], v11, (LPITEMIDLIST *)&pidl2) >= 0 )
            {
              if ( ILIsEqual(pidl, pidl2) )
                *((_DWORD *)a1 + 63) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 416))(
                                         a1 - 2,
                                         (unsigned int)v9);
              CoTaskMemFree((LPVOID)pidl2);
            }
            v10 -= 8LL;
            --v9;
          }
          while ( v9 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  v12 = *((_DWORD *)a1 + 63);
  if ( v12 < 0 )
  {
    if ( !(unsigned int)sub_180004228((__int64)a3, (unsigned __int16)word_18070072C, 0)
      && (a1[44] & 0x400000) == 0
      && (*a4 & 0x2C) == 0 )
    {
      LODWORD(pidl2) = 4;
      sub_180005BB0(a3, word_18070072C, &pidl2, 4u);
    }
    *((_DWORD *)a1 + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (a1[44] & 0x80000) != 0 )
    {
      v13 = *((_DWORD *)a1 + 61) + 1;
      if ( (a1[31] & 1) == 0 )
        v13 = *((_DWORD *)a1 + 61);
      v14 = v13 - 1;
      if ( v13 <= v12 )
        v14 = v13;
      if ( (unsigned int)SendMessageW((HWND)a1[28], 0x452u, *((int *)a1 + 63), (int)v14) )
      {
        v15 = a1 - 2;
        v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 408))(a1 - 2, *((unsigned int *)a1 + 63));
        v17 = sub_180047A80(a1[33], v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v15 + 408))(a1 - 2, v14);
          sub_18003EE20(a1[33], v18, v17);
          sub_1804AD448(a1[33]);
          sub_1805552FC((void **)a1 + 32);
          v19 = *v15;
          *((_DWORD *)a1 + 88) |= 0x10200u;
          (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(v19 + 368))(a1 - 2, v14, 1LL);
          *((_DWORD *)a1 + 88) &= ~0x200u;
          sub_180564CFC(a1 - 2);
          (*(void (__fastcall **)(__int64 *, __int64))(*v15 + 320))(a1 - 2, 1LL);
        }
      }
    }
    v20 = *a1;
    *((_DWORD *)a1 + 63) = -1;
    (*(void (__fastcall **)(__int64 *))(v20 + 40))(a1);
    return 1LL;
  }
}
