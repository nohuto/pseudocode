/*
 * XREFs of sub_18012939C @ 0x18012939C
 * Callers:
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 *     sub_180127D14 @ 0x180127D14 (sub_180127D14.c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@XZ @ 0x1801274F4 (--0bad_function_call@std@@QEAA@XZ.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18012939C(__int64 a1)
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  if ( !*(_BYTE *)(a1 + 24) )
  {
    pExceptionObject = 0LL;
    v3 = 0LL;
    std::bad_function_call::bad_function_call((std::bad_function_call *)&pExceptionObject);
    throw (std::bad_optional_access *)&pExceptionObject;
  }
  return a1;
}
