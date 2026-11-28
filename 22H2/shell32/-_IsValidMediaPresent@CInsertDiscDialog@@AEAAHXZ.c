/*
 * XREFs of ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x180449D88
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180449A30 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180449C1C (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801EA0F4 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x180449B24 (-PathIsRemovable@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CInsertDiscDialog::_IsValidMediaPresent(CInsertDiscDialog *this)
{
  BOOL v2; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-298h] BYREF
  int v6[2]; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v7[624]; // [rsp+30h] [rbp-288h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 6) )
    goto LABEL_12;
  *(_QWORD *)v6 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(**(_QWORD **)v6 + 32LL))(
           *(_QWORD *)v6,
           (char *)this + 4,
           v7);
    v2 = v3 != -2147024875 && v3 != -2147024809 || !(unsigned int)PathIsRemovable((const unsigned __int16 *)this + 2);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids, v2);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v6);
  if ( !v2 )
  {
LABEL_12:
    v5 = 0;
    v6[0] = 0;
    CDBurn_MediaSupportedForBurn(*(_DWORD *)this, &v5, v6);
    v2 = v5 || v6[0];
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids, v2);
    }
  }
  return v2;
}
