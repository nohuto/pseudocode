/*
 * XREFs of sub_1800ADBF0 @ 0x1800ADBF0
 * Callers:
 *     sub_180078578 @ 0x180078578 (sub_180078578.c)
 *     sub_1805A5A00 @ 0x1805A5A00 (sub_1805A5A00.c)
 * Callees:
 *     sub_18009A870 @ 0x18009A870 (sub_18009A870.c)
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     sub_1800B0B78 @ 0x1800B0B78 (sub_1800B0B78.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800ADBF0(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rbx
  const WCHAR *v11; // rax
  int v12; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  LPVOID v17; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  const wchar_t *v19; // [rsp+30h] [rbp-20h]
  void *v20; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  sub_180121BCC(&v17, L"[ ", -1LL);
  if ( v17 )
  {
    v6 = 1;
    v7 = a1 + 32 * a2;
    while ( a1 != v7 )
    {
      pv = 0LL;
      v8 = sub_1800AD400(a1, (__int64)&pv);
      v9 = v8;
      v10 = pv;
      if ( v8 < 0 )
      {
        v16 = 29LL;
LABEL_20:
        sub_1800D1940(retaddr, v16, "Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h", (unsigned int)v8);
        if ( v10 )
          CoTaskMemFree(v10);
        goto LABEL_13;
      }
      pv = v17;
      v11 = L" ";
      if ( !v6 )
        v11 = L",";
      v19 = v11;
      v20 = v10;
      v8 = sub_18009A870((char *)&v17, (char **)&pv, 3LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v16 = 30LL;
        goto LABEL_20;
      }
      v6 = 0;
      if ( v10 )
        CoTaskMemFree(v10);
      a1 += 32LL;
    }
    pv = v17;
    v19 = L" ]";
    v12 = sub_18009A870((char *)&v17, (char **)&pv, 2LL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      sub_1800B0B78(a3, &v17);
      v9 = 0;
      goto LABEL_13;
    }
    v14 = (unsigned int)v12;
    v15 = 33LL;
  }
  else
  {
    v9 = -2147024882;
    v14 = 2147942414LL;
    v15 = 23LL;
  }
  sub_1800D1940(retaddr, v15, "Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h", v14);
LABEL_13:
  if ( v17 )
    CoTaskMemFree(v17);
  return v9;
}
