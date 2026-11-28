/*
 * XREFs of sub_1800F8D7C @ 0x1800F8D7C
 * Callers:
 *     sub_1800F8ED8 @ 0x1800F8ED8 (sub_1800F8ED8.c)
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 *     sub_1800FA134 @ 0x1800FA134 (sub_1800FA134.c)
 *     sub_1803DA2A0 @ 0x1803DA2A0 (sub_1803DA2A0.c)
 *     sub_1803DAB38 @ 0x1803DAB38 (sub_1803DAB38.c)
 *     sub_1803DAF24 @ 0x1803DAF24 (sub_1803DAF24.c)
 * Callees:
 *     sub_1800F8B58 @ 0x1800F8B58 (sub_1800F8B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803DB210 @ 0x1803DB210 (sub_1803DB210.c)
 */

__int64 __fastcall sub_1800F8D7C(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  _BYTE v11[272]; // [rsp+30h] [rbp-458h] BYREF
  _BYTE v12[272]; // [rsp+140h] [rbp-348h] BYREF
  _BYTE v13[512]; // [rsp+250h] [rbp-238h] BYREF

  if ( !a5
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a1, v12, 260LL)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a3, v11, 260LL)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a4, v13, 512LL) )
  {
    return sub_1803DB210((unsigned int)v12, a2, (unsigned int)v11, (unsigned int)v13, (__int64)a6);
  }
  else
  {
    return sub_1800F8B58(a1, a2, a3, a4, a5, a6);
  }
}
