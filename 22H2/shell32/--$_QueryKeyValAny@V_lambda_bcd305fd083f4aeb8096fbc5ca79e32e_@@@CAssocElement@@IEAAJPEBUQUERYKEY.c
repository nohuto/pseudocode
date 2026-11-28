/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x180245C88
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x180004894 (--$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1802493A0 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 KeyVal; // rax
  int v8; // r10d
  int v9; // r11d
  unsigned __int16 *v10; // rdx
  __int64 v11; // rbx
  unsigned __int16 v13[128]; // [rsp+20h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5, a2, a3);
  if ( KeyVal )
  {
    v10 = *(unsigned __int16 **)(KeyVal + 8);
    v11 = *(_QWORD *)(KeyVal + 16);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    v8 = StringCchPrintfW(v13, 128LL, *(const unsigned __int16 **)(KeyVal + 8), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
  }
  return (unsigned int)v8;
}
