/*
 * XREFs of sub_1802062F0 @ 0x1802062F0
 * Callers:
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_18011226C @ 0x18011226C (sub_18011226C.c)
 *     sub_18013F0D8 @ 0x18013F0D8 (sub_18013F0D8.c)
 *     sub_1802068EC @ 0x1802068EC (sub_1802068EC.c)
 *     sub_18028F430 @ 0x18028F430 (sub_18028F430.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802062F0(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
    return sub_180082D9C((__int64)a1, (unsigned __int8 *)dword_18063B192, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
