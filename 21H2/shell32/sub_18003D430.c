/*
 * XREFs of sub_18003D430 @ 0x18003D430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x18003D52C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_3.c)
 *     sub_18003D634 @ 0x18003D634 (sub_18003D634.c)
 *     sub_18003D844 @ 0x18003D844 (sub_18003D844.c)
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_18008B4AC @ 0x18008B4AC (sub_18008B4AC.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027C5F4 @ 0x18027C5F4 (sub_18027C5F4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18003D430(_QWORD *a1, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD *, __int64 *); // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const ITEMIDLIST **v11; // r14
  LPCITEMIDLIST *v12; // rbx
  LPCITEMIDLIST *v13; // r15
  LPCITEMIDLIST v14; // rdi
  const ITEMIDLIST **v15; // rax
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 v18; // r14
  unsigned __int64 v19; // rbx
  void *v20; // r15
  int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[40]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  sub_18003D844(v32, "TaskbarLayoutInPlaceActivity");
  v32[0] = off_1805B34D0;
  sub_18003D634(v32, a2);
  pv = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = sub_18003D9D8(a2, &pv, &v25, &v26);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 1975LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v4);
  }
  else if ( v25 )
  {
    v24 = 0LL;
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    sub_18001757C(&v24);
    v8 = v7(a1, &v24);
    v5 = v8;
    if ( v8 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v24 + 24LL))(
                 v24,
                 1LL,
                 &pidl1) )
      {
        v9 = sub_18008B4AC(pidl1, &v22);
        if ( v9 >= 0 )
        {
          if ( v22 )
          {
            v31 = 0LL;
            if ( v26 || v22 != 1 )
            {
              v10 = sub_18002C8E0((__int64 *)&v31, (__int64)(a1 - 2));
              if ( v10 >= 0 )
              {
                v11 = sub_18002D16C((int **)&v31, (__int64)pidl1, 0, 0LL);
                v12 = (LPCITEMIDLIST *)pv;
                v13 = (LPCITEMIDLIST *)((char *)pv + 8 * v28);
                while ( v12 != v13 )
                {
                  v14 = *v12;
                  if ( ILIsEqual(pidl1, *v12) )
                    goto LABEL_26;
                  v15 = sub_18002D16C((int **)&v31, (__int64)v14, 0, 0LL);
                  if ( v11 )
                  {
                    if ( v11 == v15 )
                      goto LABEL_26;
                  }
                  ++v12;
                }
              }
              else
              {
                sub_180121B74(retaddr, 1996LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v10);
              }
              v16 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                      a1 + 1,
                      pidl1,
                      0LL,
                      12LL);
              if ( v16 < 0 )
                sub_180121B74(retaddr, 2026LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v16);
            }
LABEL_26:
            sub_18002C890((LPVOID *)&v31);
          }
        }
        else
        {
          sub_180121B74(retaddr, 1986LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v9);
        }
        CoTaskMemFree((LPVOID)pidl1);
      }
      v17 = pv;
      v18 = 0LL;
      v19 = (unsigned __int64)(8 * v28 + 7) >> 3;
      if ( pv > (char *)pv + 8 * v28 )
        v19 = 0LL;
      if ( v19 )
      {
        do
        {
          v20 = (void *)*v17;
          if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *v17) == 1 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v20, 12LL);
            if ( v21 < 0 )
              sub_180121B74(retaddr, 2037LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v21);
          }
          CoTaskMemFree(v20);
          ++v17;
          ++v18;
        }
        while ( v18 != v19 );
      }
      sub_18027C5F4(v32, 0LL);
      v5 = 0;
    }
    else
    {
      sub_1800D1940(retaddr, 1980LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v8);
    }
    sub_18001757C(&v24);
  }
  else
  {
    v5 = -2147019873;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v28 = 0LL;
  v30 = 0LL;
  std::stringbuf::~stringbuf(v32);
  return v5;
}
