/*
 * XREFs of sub_180004DEC @ 0x180004DEC
 * Callers:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 * Callees:
 *     sub_1800042A4 @ 0x1800042A4 (sub_1800042A4.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180004FCC @ 0x180004FCC (sub_180004FCC.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180004DEC(__int64 a1, PCWSTR *a2)
{
  int v3; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  void *v7; // rcx
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[256]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v11[264]; // [rsp+140h] [rbp+40h] BYREF

  v3 = sub_180004930(a1 + 8, 33619975, 0LL, a2);
  if ( v3 < 0 )
  {
    pv[0] = 0LL;
    v3 = sub_1800042A4(a1, (__int64)pv);
    if ( v3 >= 0 )
    {
      sub_180093F10(v10, 128LL, L"CLSID\\%s\\InProcServer32", pv[0]);
      if ( (int)sub_180004FCC(*(_QWORD *)(a1 + 176), (unsigned int)v10, 0, (unsigned int)v11, 260) < 0 )
      {
        sub_180093F10(v10, 128LL, L"CLSID\\%s\\LocalServer32", pv[0]);
        v3 = sub_180004FCC(*(_QWORD *)(a1 + 176), (unsigned int)v10, 0, (unsigned int)v11, 260);
        if ( v3 < 0 )
          goto LABEL_7;
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      v3 = sub_180086AE0(v5, v4, (unsigned int)v11, v6);
    }
LABEL_7:
    v7 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v3;
}
