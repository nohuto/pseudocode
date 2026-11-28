/*
 * XREFs of ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18054F5DC
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x1805507A0 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180234E58 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18023596C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x18054FF58 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetOfflineStatus(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  int v5; // edi
  unsigned int v7; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+3Ch] [rbp-24h]
  int v11; // [rsp+40h] [rbp-20h]
  int v12; // [rsp+44h] [rbp-1Ch]
  volatile signed __int32 *v13; // [rsp+48h] [rbp-18h]

  *a2 = -1;
  v8[0] = &CCscComTaskContext::`vftable';
  v8[1] = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = -1;
  v13 = 0LL;
  v5 = CCscPropHelper::Query((CCscPropHelper *)v8, a1, &v7, a4);
  if ( v5 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 == 1 || v7 == 2 || v7 == 3 || v7 == 4 || v7 - 5 <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( v13 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v13);
    CComTaskThread<CCscUiComTaskContext>::Release(v13);
  }
  return (unsigned int)v5;
}
