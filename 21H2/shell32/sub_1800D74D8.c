/*
 * XREFs of sub_1800D74D8 @ 0x1800D74D8
 * Callers:
 *     sub_18002146C @ 0x18002146C (sub_18002146C.c)
 *     sub_180021564 @ 0x180021564 (sub_180021564.c)
 *     sub_18007A84C @ 0x18007A84C (sub_18007A84C.c)
 *     sub_1800D7290 @ 0x1800D7290 (sub_1800D7290.c)
 *     sub_1800D7DD8 @ 0x1800D7DD8 (sub_1800D7DD8.c)
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 *     sub_1801033E0 @ 0x1801033E0 (sub_1801033E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D74D8(IUnknown *punk, __int64 a2, unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  void *v11; // [rsp+28h] [rbp-28h] BYREF
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-14h] BYREF

  *a3 = 0;
  v14 = 0;
  if ( IUnknown_QueryService(punk, &stru_180625B00, &stru_1806222A0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v14;
  v7 = 0;
  v13 = 0;
  if ( (v14 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222C0, &v12) < 0
      && IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_18061E378, &v11) >= 0 )
    {
      (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v11 + 120LL))(v11, &v12);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v12 )
    {
      if ( (**(int (__fastcall ***)(void *, const IID *, void **))v12)(v12, &stru_1806222B0, &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, const IID *, void **))(*(_QWORD *)v11 + 40LL))(
               v11,
               &stru_1806222A0,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v13) >= 0 )
            v13 &= -((unsigned __int16)v13 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v7 = v13;
    v6 = v14;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v8 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v8 & 0x30000) == 0x30000 )
  {
    *a3 = v8 & 0xFFFEFFFF;
  }
  return 0LL;
}
