/*
 * XREFs of WPP_SF_sq_guid_Ds @ 0x1C0058428
 * Callers:
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Ds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        const char *a8)
{
  const char *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx

  v8 = a8;
  if ( a8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a8[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a8 )
    v8 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_525459da9d42324cc16d1bd0cefdd3f6_Traceguids,
           43LL,
           "TxfStartRm",
           11LL,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           4LL,
           v8,
           v10,
           0LL);
}
