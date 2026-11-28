/*
 * XREFs of sub_1801242A8 @ 0x1801242A8
 * Callers:
 *     sub_180124AB0 @ 0x180124AB0 (sub_180124AB0.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801237B0 @ 0x1801237B0 (sub_1801237B0.c)
 *     sub_180123928 @ 0x180123928 (sub_180123928.c)
 *     sub_180123AAC @ 0x180123AAC (sub_180123AAC.c)
 *     sub_180123F98 @ 0x180123F98 (sub_180123F98.c)
 *     sub_18012409C @ 0x18012409C (sub_18012409C.c)
 *     sub_1801241A0 @ 0x1801241A0 (sub_1801241A0.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 *     sub_18020477C @ 0x18020477C (sub_18020477C.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_1801242A8(__int64 a1)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  int v6; // r15d
  __int64 i; // rsi
  const ITEMIDLIST *ID; // rax
  HRESULT v9; // eax
  void *v10; // rcx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64, PCWSTR *); // rdi
  int v13; // eax
  void *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  char v18; // bl
  void *v19; // rcx
  __int64 result; // rax
  HSTRING v21; // [rsp+30h] [rbp-98h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-78h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-70h] BYREF
  PCWSTR sourceString; // [rsp+78h] [rbp-50h] BYREF
  HSTRING *v25; // [rsp+80h] [rbp-48h] BYREF
  void *ppvItem; // [rsp+88h] [rbp-40h] BYREF
  PWSTR ppszName; // [rsp+90h] [rbp-38h] BYREF
  __int64 v28; // [rsp+98h] [rbp-30h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  LODWORD(sourceString) = 0;
  ppszName = 0LL;
  sub_1800AF488((void **)&ppszName, 0LL);
  v2 = SHGetNameFromIDList(**(LPCITEMIDLIST **)a1, SIGDN_FILESYSPATH, &ppszName);
  try
  {
    if ( v2 < 0 )
    {
      v9 = sub_18020477C(
             retaddr,
             3967LL,
             "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
             (unsigned int)v2);
LABEL_13:
      v13 = sub_18020477C(
              v10,
              3979LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
              (unsigned int)v9);
LABEL_14:
      sub_18020477C(
        v14,
        3982LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        (unsigned int)v13);
    }
    else
    {
      sub_1801FFF8C(string, ppszName);
      v25 = string;
      sub_180123928(v3, (__int64)&ppvItem, &v25);
      sub_18012409C(&v29, (__int64 **)&ppvItem);
      sub_180124270(&ppvItem);
      sub_180123AAC(v4, &v28);
      v6 = 15;
      for ( i = 0LL; (unsigned int)i < **(_DWORD **)(a1 + 8); i = (unsigned int)(i + 1) )
      {
        ppvItem = 0LL;
        ID = ILFindLastID(*(LPCITEMIDLIST *)(**(_QWORD **)(a1 + 16) + 8 * i));
        v9 = SHCreateItemWithParent(**(LPCITEMIDLIST **)a1, 0LL, ID, &riid, &ppvItem);
        v10 = retaddr;
        if ( v9 < 0 )
          goto LABEL_13;
        sourceString = 0LL;
        v11 = ppvItem;
        v12 = *(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppvItem + 40LL);
        sub_1800AF488((void **)&sourceString, 0LL);
        v13 = v12(v11, 2147581953LL, &sourceString);
        v14 = retaddr;
        if ( v13 < 0 )
          goto LABEL_14;
        sub_1801FFF8C(&v21, sourceString);
        v22 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v29 + 96LL))(v29, v21, &v22);
        sub_1801E0358(v15);
        string[0] = v22;
        sub_180123F98(&v25, (__int64 **)string);
        sub_180124270(string);
        string[0] = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 48LL))(v28, string);
        sub_1801E0358(v16);
        v22 = string[0];
        v6 |= 0x70u;
        v17 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string[0] + 104LL))(string[0], v25);
        sub_1801E0358(v17);
        sub_180124270(&v22);
        sub_180124270(&v25);
        sub_1800AEBD0((void **)&sourceString);
        v5 = ppvItem;
        if ( ppvItem )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      string[0] = (HSTRING)&v29;
      string[1] = (HSTRING)&v28;
      sub_1801237B0((__int64)v5, (__int64)&v25, string);
      v18 = sub_1801241A0((__int64 **)&v25);
      sub_180124270(&v25);
      v19 = retaddr;
      if ( v18 )
      {
        sub_180124270(&v28);
        sub_180124270(&v29);
        sub_1800AEBD0((void **)&ppszName);
        return 0LL;
      }
    }
    sub_18020477C(
      v19,
      3990LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      2147549183LL);
    JUMPOUT(0x180124626LL);
  }
  catch ( ... )
  {
    return (unsigned int)sub_180203128(
                           retaddr,
                           3993LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp");
  }
  return result;
}
