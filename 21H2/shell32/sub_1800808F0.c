/*
 * XREFs of sub_1800808F0 @ 0x1800808F0
 * Callers:
 *     sub_180080758 @ 0x180080758 (sub_180080758.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800808F0(__int64 a1)
{
  char v2; // si
  int v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  int v6; // eax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  ITEMIDLIST *v10; // rcx
  const ITEMIDLIST *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h]
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v12 = 0LL;
  v2 = 1;
  v13 = 1;
  v3 = sub_18004BD04(**(unsigned __int16 ***)a1, (__int64 *)&v12);
  if ( v13 )
  {
    v4 = (ITEMIDLIST *)pidl;
    pidl = v12;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 < 0 )
  {
    sub_1800D1940(retaddr, 33LL, "Shell\\inc\\darkmodeutil.h", (unsigned int)v3);
  }
  else
  {
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &stru_18061F1E8, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940(retaddr, 36LL, "Shell\\inc\\darkmodeutil.h", (unsigned int)v5);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &qword_18061E6A0,
             &v16);
      v7 = v6;
      if ( v6 < 0 )
      {
        v3 = -2147023728;
        if ( v6 != -2147023728 )
        {
          sub_1800D1940(retaddr, 39LL, "Shell\\inc\\darkmodeutil.h", (unsigned int)v6);
          v3 = v7;
        }
      }
      else
      {
        v8 = v16 - 0x10693AEA21EC2020LL;
        if ( v16 == 0x10693AEA21EC2020LL )
          v8 = v17 + 0x62CFCFD4FFF7225ELL;
        if ( v8 )
        {
          v9 = v16 - 0x44D7A00A26EE0668LL;
          if ( v16 == 0x44D7A00A26EE0668LL )
            v9 = v17 + 0x7C79369B4F418E6DLL;
          if ( v9 )
            v2 = 0;
        }
        **(_BYTE **)(a1 + 8) = v2;
        v3 = 0;
      }
    }
    sub_18006AA60((__int64 *)&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
