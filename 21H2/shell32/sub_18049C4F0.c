/*
 * XREFs of sub_18049C4F0 @ 0x18049C4F0
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 *     sub_18033E4F0 @ 0x18033E4F0 (sub_18033E4F0.c)
 *     sub_1803CEB60 @ 0x1803CEB60 (sub_1803CEB60.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049C3B8 @ 0x18049C3B8 (sub_18049C3B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049C4F0(int (__fastcall ***a1)(_QWORD, void *, __int64 *), const WCHAR *a2, unsigned int a3)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a1)[3])(a1, &v14);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v14 + 24LL))(
             v14,
             1LL,
             &pidl,
             0LL) )
      {
        break;
      }
      if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_180620D70,
               &stru_180620D80,
               &v12) >= 0 )
        {
          if ( (unsigned int)sub_18049C3B8(v12, 0LL, String2, 0x104u)
            && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
          {
            v7 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
          }
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v12)[2])(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( !v7 );
    if ( v7 )
    {
      sub_18002D2B0(dword_180706F80, 1u);
      v15[0] = 0LL;
      v8 = **a1;
      sub_18001757C(v15);
      if ( v8(a1, &unk_180635B00, v15) < 0 )
        v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), ITEMIDLIST *, _QWORD, _QWORD))(*a1)[16])(
               a1,
               v7,
               0LL,
               a3);
      else
        v9 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)v15[0] + 24LL))(v15[0], v7, a3);
      v6 = v9;
      sub_18001757C(v15);
      CoTaskMemFree(v7);
    }
    else
    {
      v6 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}
