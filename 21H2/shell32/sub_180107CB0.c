/*
 * XREFs of sub_180107CB0 @ 0x180107CB0
 * Callers:
 *     sub_180107BF0 @ 0x180107BF0 (sub_180107BF0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180107CB0(__int64 a1, const WCHAR *a2)
{
  LPWSTR ExtensionW; // rax
  _DWORD *v4; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a2);
  sub_180092E30(sz, 5LL, (__int64)ExtensionW);
  CharUpperBuffW(sz, 4u);
  if ( !StrCmpNW_0(L".FON", sz, 4) )
  {
    v4 = sub_1800B8AC0(0x108uLL);
    *(_QWORD *)sz = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = &off_1805CC3C8;
      v4[34] = 0;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v4 = sub_1800B8AC0(0x98uLL);
  *(_QWORD *)sz = v4;
  if ( !v4 )
  {
LABEL_5:
    v4 = 0LL;
    goto LABEL_4;
  }
  *((_QWORD *)v4 + 1) = -1LL;
  *(_QWORD *)v4 = &off_1805C48C8;
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 12) = 0LL;
  *((_QWORD *)v4 + 13) = 0LL;
  *((_QWORD *)v4 + 14) = 0LL;
  *((_QWORD *)v4 + 15) = 0LL;
  *((_QWORD *)v4 + 17) = 0LL;
  *((_QWORD *)v4 + 18) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
LABEL_4:
  *(_QWORD *)(a1 + 32) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
