/*
 * XREFs of SrpGetAttributeFromTokenAccessInformation @ 0x1C01B33A4
 * Callers:
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B2AB8 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 * Callees:
 *     GetAttribute @ 0x1C01B2E28 (GetAttribute.c)
 */

__int64 __fastcall SrpGetAttributeFromTokenAccessInformation(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 a3,
        _UNICODE_STRING **a4)
{
  ULONG v5; // [rsp+20h] [rbp-38h]
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = 0LL;
  v7 = a1;
  v6 = 0LL;
  return GetAttribute((__int64)&v6, a2, a3, a4, v5);
}
