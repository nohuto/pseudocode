/*
 * XREFs of sub_180354FBC @ 0x180354FBC
 * Callers:
 *     sub_180351E70 @ 0x180351E70 (sub_180351E70.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1803544CC @ 0x1803544CC (sub_1803544CC.c)
 *     sub_180354E7C @ 0x180354E7C (sub_180354E7C.c)
 */

__int64 __fastcall sub_180354FBC(__int64 a1, const WCHAR *a2, unsigned int a3, unsigned __int16 a4)
{
  int v6; // edi
  WCHAR *v7; // rsi
  __int64 v8; // r8
  PWSTR v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-40h]
  PWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v14; // [rsp+48h] [rbp-18h]
  __int16 v15; // [rsp+4Ah] [rbp-16h]
  int v16; // [rsp+4Ch] [rbp-14h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  v6 = sub_180086AE0(a1, (__int64)a2, a2, a3, v11, (char **)&psz);
  if ( v6 >= 0 )
  {
    v7 = psz;
    StrTrimW(psz, L" ");
    v6 = sub_1803544CC(a1, v7, a4, (char **)&psz);
    if ( !v6 )
    {
      v15 = 0;
      v9 = psz;
      v13[1] = psz;
      v17 = 1LL;
      v13[0] = v7;
      v14 = a4;
      v16 = 1;
      v6 = sub_180354E7C(a1, (__int64)v13, v8);
      CoTaskMemFree(v9);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
