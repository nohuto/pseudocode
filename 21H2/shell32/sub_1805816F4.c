/*
 * XREFs of sub_1805816F4 @ 0x1805816F4
 * Callers:
 *     sub_180581C80 @ 0x180581C80 (sub_180581C80.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805815E0 @ 0x1805815E0 (sub_1805815E0.c)
 *     sub_180581A58 @ 0x180581A58 (sub_180581A58.c)
 */

HRESULT __fastcall sub_1805816F4(_WORD *a1, _WORD *a2, IUnknown *a3, unsigned __int8 a4)
{
  int v4; // r15d
  HRESULT result; // eax
  char v8; // al
  char v9; // si
  HRESULT v10; // eax
  HRESULT v11; // ebx
  void *v12; // rdi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a4;
  result = IUnknown_QueryService(a3, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
  if ( result < 0 )
    return result;
  ppidl = 0LL;
  if ( !a1 || (v8 = 1, !*a1) )
    v8 = 0;
  if ( !a2 || (v9 = 1, !*a2) )
    v9 = 0;
  if ( !v8 )
  {
    v10 = sub_1805815E0((__int64)ppvOut, (__int64)&ppidl);
LABEL_12:
    v11 = v10;
    goto LABEL_13;
  }
  v11 = sub_180581A58(a1, pszName);
  if ( v11 >= 0 )
  {
    v10 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  v12 = 0LL;
  if ( v11 >= 0 )
  {
    if ( v9 )
    {
      v11 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _WORD *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a2,
                0LL,
                &pidl2,
                0LL);
        if ( v11 >= 0 )
        {
          v12 = ILCombine(ppidl, pidl2);
          v11 = v12 == 0LL ? 0x8007000E : 0;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( ppidl )
    {
      v12 = SHELL32_20(&ppidl->mkid.cb);
      v11 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v11 = -2147024809;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v11 >= 0 )
  {
    (*(void (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
      ppvOut,
      v12,
      (unsigned int)((v4 << 30) + 1));
    CoTaskMemFree(v12);
  }
  return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
