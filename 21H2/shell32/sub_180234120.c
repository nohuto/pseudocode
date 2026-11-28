/*
 * XREFs of sub_180234120 @ 0x180234120
 * Callers:
 *     SHGetRealIDL @ 0x18023F4B0 (SHGetRealIDL.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802398F8 @ 0x1802398F8 (sub_1802398F8.c)
 */

__int64 __fastcall sub_180234120(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3, __int64 *a4)
{
  __int64 v8; // r8
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-268h] BYREF
  _WORD v13[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IShellFolder *, void *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &unk_180631CE0, &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, a1, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    return (unsigned int)v9;
  }
  if ( !a3
    || !a3->mkid.cb
    || !(unsigned int)sub_18008A1F8(a2, a3, v8, 0x40000000) && !(unsigned __int8)sub_1802398F8(a2, a3) )
  {
    return (unsigned int)sub_18004BD04(&a3->mkid.cb, a4);
  }
  v9 = SHELL32_757((__int64)a2, (__int64)a3, 32769LL, v13, 0x104u);
  if ( v9 >= 0 )
  {
    v10 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v13, 0LL, a4, 0LL);
    v9 = v10;
    if ( v10 == -2147467263 || v10 >= 0 && !(unsigned int)sub_180015DE8((_WORD *)*a4) )
    {
      CoTaskMemFree((LPVOID)*a4);
      return (unsigned int)sub_18004BD04(&a3->mkid.cb, a4);
    }
  }
  return (unsigned int)v9;
}
