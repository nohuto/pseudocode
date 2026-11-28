/*
 * XREFs of SHELL32_876 @ 0x180289B60
 * Callers:
 *     SHELL32_EnumCommonTasks @ 0x1802CC080 (SHELL32_EnumCommonTasks.c)
 *     sub_180367368 @ 0x180367368 (sub_180367368.c)
 *     sub_180473DDC @ 0x180473DDC (sub_180473DDC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     sub_18010379C @ 0x18010379C (sub_18010379C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 */

__int64 __fastcall SHELL32_876(IUnknown *punkSite, void **ppv)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  _QWORD *v7; // [rsp+40h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  *ppv = 0LL;
  v7 = sub_180049F60(3);
  v4 = (__int64)v7;
  if ( v7 )
  {
    if ( (int)sub_18027F438(punkSite, &v8) >= 0 )
    {
      if ( (int)sub_1800FE694((__int64 *)&v7, v8) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( (int)sub_18010379C((__int64)L"Windows.IncludeInLibrary", (__int64)&stru_18061F7A8, &v9) >= 0 )
    {
      if ( (int)sub_1800FE694((__int64 *)&v7, v9) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)sub_18010379C((__int64)L"Windows.Share", (__int64)&stru_18061F7A8, &v10) >= 0 )
    {
      if ( (int)sub_1800FE694((__int64 *)&v7, v10) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)sub_18010379C((__int64)L"Windows.Sync", (__int64)&stru_18061F7A8, &v11) >= 0 )
    {
      if ( (int)sub_1800FE694((__int64 *)&v7, v11) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)sub_18010379C((__int64)L"Windows.NewFolder", (__int64)&stru_18061F7A8, &v12) >= 0 )
    {
      if ( (int)sub_1800FE694((__int64 *)&v7, v12) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v5 = sub_180272228(0, 0, 0, *(_QWORD *)(v4 + 8), *(_DWORD *)v4, (IID *)&stru_180623110, ppv);
    sub_180049370((LPVOID)v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
