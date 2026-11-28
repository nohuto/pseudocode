/*
 * XREFs of sub_1803614A4 @ 0x1803614A4
 * Callers:
 *     sub_180360CB0 @ 0x180360CB0 (sub_180360CB0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036095C @ 0x18036095C (sub_18036095C.c)
 *     sub_1803609EC @ 0x1803609EC (sub_1803609EC.c)
 */

__int64 __fastcall sub_1803614A4(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-248h]
  int v9; // [rsp+30h] [rbp-238h] BYREF
  LPCWSTR lpsz; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-228h] BYREF

  v5 = sub_1800F55CC(a1);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpsz = a2;
  v9 = 1;
  while ( 1 )
  {
    v5 = sub_1803609EC(v4, (__int64)a2, &lpsz, v11, v8, &v9);
    if ( v5 >= 0 )
      break;
LABEL_10:
    if ( !v9 || (int)sub_1800F55CC(a1) < 0 )
      goto LABEL_14;
  }
  if ( !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_6(v11, 0LL, 79LL)
    || (v5 = sub_18036095C(a1, v11, 1), v5 < 0)
    || (unsigned int)sub_18008A1F8(0LL, *(_WORD **)(a1 + 48), v6, 1610612736) == 1610612736 )
  {
    if ( v9 )
      lpsz = CharNextW(lpsz);
    v5 = -2147467259;
    goto LABEL_10;
  }
  sub_180048740((volatile __int64 *)(a1 + 32), lpsz);
LABEL_14:
  if ( (int)sub_1800F55CC(a1) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)v5;
}
