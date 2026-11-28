/*
 * XREFs of sub_18037D80C @ 0x18037D80C
 * Callers:
 *     sub_18037DB20 @ 0x18037DB20 (sub_18037DB20.c)
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801EC0A4 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_18037D320 @ 0x18037D320 (sub_18037D320.c)
 */

__int64 __fastcall sub_18037D80C(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  const ITEMIDLIST *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    v7 = (const ITEMIDLIST *)sub_18037D320(*(_QWORD *)(a1 + 88));
    if ( ILIsEqual(v7, *a3)
      || (v8 = (unsigned __int16 *)sub_18037D320(*(_QWORD *)(a1 + 88)), sub_180092F10(v8, &(*a3)->mkid.cb, 0)) )
    {
      if ( a4 == 32 )
      {
        v9 = *(_QWORD *)(a1 + 88);
        LODWORD(v11) = 0;
        SHELL32_CDBurn_IsLiveFS_0(*(unsigned int *)(v9 + 208), &v11);
        if ( !(_DWORD)v11 )
          return 0LL;
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(*(_QWORD *)(a1 + 40), &unk_180652B30, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 256LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return 0LL;
}
