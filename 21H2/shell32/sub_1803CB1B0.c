/*
 * XREFs of sub_1803CB1B0 @ 0x1803CB1B0
 * Callers:
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C7684 @ 0x1803C7684 (sub_1803C7684.c)
 *     sub_1803C9058 @ 0x1803C9058 (sub_1803C9058.c)
 *     sub_1803C964C @ 0x1803C964C (sub_1803C964C.c)
 *     sub_1803C9EBC @ 0x1803C9EBC (sub_1803C9EBC.c)
 *     sub_1803CA3E4 @ 0x1803CA3E4 (sub_1803CA3E4.c)
 *     sub_1803CA77C @ 0x1803CA77C (sub_1803CA77C.c)
 *     sub_1803CB108 @ 0x1803CB108 (sub_1803CB108.c)
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 *     sub_1803CB78C @ 0x1803CB78C (sub_1803CB78C.c)
 */

LRESULT __fastcall sub_1803CB1B0(__int64 a1, void *a2, LPARAM a3, __int64 a4)
{
  LPARAM v4; // rbx
  HUSKEY v5; // rdi
  DWORD v7; // esi
  HUSKEY v8; // rbx
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r13d
  int v13; // esi
  unsigned int v14; // r12d
  WCHAR *v15; // r14
  LRESULT v16; // rdi
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v19; // [rsp+44h] [rbp-BCh]
  HUSKEY hRelativeUSKey; // [rsp+48h] [rbp-B8h]
  int v21[2]; // [rsp+50h] [rbp-B0h]
  int v22[2]; // [rsp+58h] [rbp-A8h]
  HUSKEY phNewUSKey; // [rsp+60h] [rbp-A0h] BYREF
  HUSKEY hUSKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName; // [rsp+70h] [rbp-90h] BYREF
  _DWORD pvParam[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pwzName[64]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pvData[264]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a3;
  hRelativeUSKey = a2;
  v5 = a2;
  *(_QWORD *)v22 = a4;
  *(_QWORD *)v21 = a3;
  pvParam[0] = 0;
  SystemParametersInfoA(0x46u, 0, pvParam, 0);
  v19 = 0;
  pcchName = 64;
  v7 = 0;
  if ( !SHRegEnumUSKeyW(v5, 0, pwzName, &pcchName, SHREGENUM_HKLM) )
  {
    while ( SHRegOpenUSKeyW(pwzName, 1u, v5, &phNewUSKey, 0) )
    {
LABEL_34:
      ++v7;
      pcchName = 64;
      v19 = v7;
      if ( SHRegEnumUSKeyW(v5, v7, pwzName, &pcchName, SHREGENUM_HKLM) )
      {
        v4 = *(_QWORD *)v21;
        return SendMessageW(*(HWND *)(a1 + 32), 0x1113u, 0LL, v4);
      }
    }
    v8 = 0LL;
    if ( (unsigned int)sub_1803CB78C(a1, phNewUSKey)
      || !sub_1803C9EBC(v9, pwzName)
      || (pcchName = 260, SHRegQueryUSValueW(phNewUSKey, L"Type", 0LL, pvData, &pcchName, 0, 0LL, 0)) )
    {
LABEL_32:
      if ( v8 != phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      goto LABEL_34;
    }
    v18 = 0;
    v10 = 0;
    v11 = sub_1803C964C(pvData);
    v12 = v11;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( !(unsigned int)sub_1803CA77C(a1, phNewUSKey, &v18, 0) )
        {
          v10 = v18;
          v13 = 3 - (v18 != 0);
          goto LABEL_14;
        }
      }
      else if ( v11 == 2 )
      {
        v13 = sub_1803C9058(a1, phNewUSKey);
LABEL_14:
        v14 = 260;
        v18 = 0;
        v8 = phNewUSKey;
        if ( ((int)sub_1803CB108(phNewUSKey, L"PlugUIText", pvData, 0x104u) < 0 || pvData[0] == 64)
          && (int)sub_1803CB108(phNewUSKey, L"Text", pvData, 0x104u) < 0 )
        {
          v15 = pwzName;
          v14 = 64;
        }
        else
        {
          v15 = pvData;
        }
        if ( pvParam[0] && v12 <= 1 )
          sub_1803C7684(v15, v14, v10);
        v16 = sub_1803CA3E4(
                *(LPARAM *)v21,
                (__int64)v15,
                *(LPARAM *)v22,
                v13,
                *(HWND *)(a1 + 32),
                v8,
                (char *)pwzName,
                &v18);
        if ( v16 )
        {
          if ( v18 )
            v8 = 0LL;
          if ( v12 == 2 )
          {
            if ( !SHRegOpenUSKeyW(pwzName, 8u, hRelativeUSKey, &hUSKey, 0) )
            {
              sub_1803CB1B0(a1, hUSKey, v16, -65535LL);
              SHRegCloseUSKey(hUSKey);
            }
            SendMessageW(*(HWND *)(a1 + 32), 0x1102u, 2uLL, v16);
          }
        }
        else
        {
          v8 = 0LL;
        }
        v7 = v19;
      }
    }
    else if ( !(unsigned int)sub_1803CA77C(a1, phNewUSKey, &v18, 0) )
    {
      v10 = v18;
      v13 = v18 == 0;
      goto LABEL_14;
    }
    v5 = hRelativeUSKey;
    goto LABEL_32;
  }
  return SendMessageW(*(HWND *)(a1 + 32), 0x1113u, 0LL, v4);
}
