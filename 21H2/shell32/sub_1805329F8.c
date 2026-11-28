/*
 * XREFs of sub_1805329F8 @ 0x1805329F8
 * Callers:
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 */

__int64 __fastcall sub_1805329F8(IUnknown *punk)
{
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_180621C90, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4) >= 0 )
    {
      if ( (unsigned int)sub_180532D48(punk, 0LL) )
      {
LABEL_7:
        v7[0] = 0LL;
        if ( (*(int (__fastcall **)(__int64, void *, _QWORD, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, ppvOut, 0LL, v7) >= 0 )
        {
          propBag = 0LL;
          if ( (**(int (__fastcall ***)(__int64, const IID *, IPropertyBag **))v7[0])(v7[0], &stru_180620988, &propBag) >= 0 )
          {
            PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
            v6 = 0LL;
            if ( IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_180622128, &v6) >= 0
              && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v6 + 40LL))(v6, value, 260LL) >= 0 )
            {
              PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
            }
            sub_18006AA60((__int64 *)&v6);
          }
          sub_1800056F0((__int64 *)&propBag);
        }
        IUnknown_Exec(ppvOut, &qword_1806210A0, 94LL, 0LL, 0LL, 0LL);
        sub_18006AA60(v7);
        goto LABEL_15;
      }
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, ppvOut, 0LL) >= 0
        && (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, ppvOut, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut);
        goto LABEL_7;
      }
    }
LABEL_15:
    sub_18006AA60(&v4);
  }
  return sub_18006AA60((__int64 *)&ppvOut);
}
