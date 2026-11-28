/*
 * XREFs of sub_18021C710 @ 0x18021C710
 * Callers:
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18021C710(__int64 a1, __int64 a2, __int64 a3)
{
  const OLECHAR *v4; // rcx
  HRESULT result; // eax
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B180, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = *(const OLECHAR **)(a1 + 1072);
  memset(&pvarg, 0, sizeof(pvarg));
  result = sub_1800F7C64(v4, (__int64)&pvarg);
  if ( result >= 0 )
  {
    sub_1800BE110(a1, 218, (__int64)&pvarg);
    return VariantClear(&pvarg);
  }
  return result;
}
