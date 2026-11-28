/*
 * XREFs of sub_180287D54 @ 0x180287D54
 * Callers:
 *     sub_180285D9C @ 0x180285D9C (sub_180285D9C.c)
 *     sub_1802862D8 @ 0x1802862D8 (sub_1802862D8.c)
 *     sub_180288234 @ 0x180288234 (sub_180288234.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180287D54(
        IUnknown *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        DWORD *a3,
        DWORD *a4,
        BOOL *value)
{
  int v9; // r15d
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // r14d
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  *a3 = 0;
  *a4 = 0;
  *value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &SID_CommandsPropertyBag, &stru_180620988, &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscConnectState", a3) < 0 )
      *a3 = 0;
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", a4) < 0 )
      *a4 = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", value) < 0 )
      *value = 0;
  }
  if ( !*a3 || !*a4 )
  {
    v15 = 0LL;
    if ( a2 )
      v10 = (**a2)(a2, &stru_18061F048, &v15);
    else
      v10 = sub_18027FDF8(a1, &v15);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v11 = 1;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v16);
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= v16 )
            break;
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, v12, &v17) >= 0
            && (int)sub_180287FA4(v17, a3, a4, value) >= 0
            && *a3
            && *a4
            && *value )
          {
            v11 = 0;
          }
          sub_180006170(&v17);
          ++v12;
        }
        while ( v11 );
        if ( ppvOut )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscConnectState", *a3);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", *value);
        }
      }
    }
    sub_180006170(&v15);
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
