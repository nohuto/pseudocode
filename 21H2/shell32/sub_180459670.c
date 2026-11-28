/*
 * XREFs of sub_180459670 @ 0x180459670
 * Callers:
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800357F0 @ 0x1800357F0 (sub_1800357F0.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180456A74 @ 0x180456A74 (sub_180456A74.c)
 *     sub_180457028 @ 0x180457028 (sub_180457028.c)
 *     sub_180457138 @ 0x180457138 (sub_180457138.c)
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 */

void __fastcall sub_180459670(
        __int64 a1,
        IUnknown *a2,
        void **a3,
        unsigned int a4,
        __int64 a5,
        _WORD *a6,
        HGLOBAL hMem)
{
  LPVOID *v7; // rbx
  __int64 v8; // rsi
  signed int v12; // eax
  signed int v13; // edi
  LPVOID *v14; // r15
  __int64 v15; // rcx
  __int64 i; // r14
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST *v18; // [rsp+40h] [rbp-28h] BYREF
  LPVOID *v19; // [rsp+48h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  ppunk = 0LL;
  v8 = 0LL;
  LODWORD(v18) = 0;
  v19 = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    sub_1800357F0(a4, a3, (unsigned int *)&v18, &v19);
    LODWORD(v8) = (_DWORD)v18;
    v7 = v19;
  }
  else
  {
    v18 = 0LL;
    if ( a6 )
    {
      v12 = sub_180457028(a6, a5, &v18);
    }
    else if ( hMem )
    {
      v12 = sub_180456A74(hMem, a5, &v18);
    }
    else
    {
      v12 = sub_180457138(*(_QWORD *)(a1 + 64), (void **)&v18);
    }
    v13 = v12;
    if ( v12 )
    {
      v14 = (LPVOID *)v18;
      if ( v18
        && SHBindToFolderIDListParentEx(0LL, *v18, 0LL, &stru_18061F0F8, (void **)&ppunk, 0LL) >= 0
        && is_mul_ok(v13, 8uLL) )
      {
        if ( (int)sub_1800484CC(v15, 64, 8LL * v13, &v19) < 0 || v13 <= 0 )
        {
          v7 = v19;
        }
        else
        {
          v7 = v19;
          for ( i = 0LL; i < v13; ++i )
          {
            ID = ILFindLastID((LPCITEMIDLIST)v14[i]);
            if ( (int)sub_18004BD04(&ID->mkid.cb, (__int64 *)&v7[v8]) >= 0 )
              v8 = (unsigned int)(v8 + 1);
          }
        }
      }
      sub_1800BD5E4(v14, v13);
    }
  }
  if ( ppunk && v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    sub_1804572B8(
      *(_QWORD *)(a1 + 72),
      (int)ppunk,
      (int)v7,
      v8,
      *(_QWORD *)(a1 + 64),
      (a1 + 36) & -(__int64)(*(_DWORD *)(a1 + 32) != 0),
      *(_DWORD *)(a1 + 56));
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 1LL);
  }
  sub_180034C40((__int64 *)&ppunk);
  sub_1800BD5E4(v7, v8);
}
