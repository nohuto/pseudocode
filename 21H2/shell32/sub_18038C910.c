/*
 * XREFs of sub_18038C910 @ 0x18038C910
 * Callers:
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 *     sub_18039A17C @ 0x18039A17C (sub_18039A17C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803A88E0 @ 0x1803A88E0 (sub_1803A88E0.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_1804A1938 @ 0x1804A1938 (sub_1804A1938.c)
 *     sub_1804A1ED4 @ 0x1804A1ED4 (sub_1804A1ED4.c)
 *     sub_1804A1FD8 @ 0x1804A1FD8 (sub_1804A1FD8.c)
 *     sub_1804A209C @ 0x1804A209C (sub_1804A209C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038C910(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int i; // esi
  LONG v6; // ecx
  HWND v7; // r8
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-18h] BYREF
  LPCVOID dwItem1; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_1804A1FD8(a1, a2, a3) )
    return v4;
  v9 = 0;
  v4 = 1;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    sub_1800AF488((void **)&dwItem1, 0LL);
    if ( !(unsigned int)sub_1803A93F8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), i, &dwItem1, a1 + 64, 1) )
      break;
    if ( (unsigned int)sub_1804A1938(a1) )
    {
      v4 = 0;
      break;
    }
    if ( *(_DWORD *)(a1 + 1296) && (*(_BYTE *)(a1 + 64) & 0x10) != 0 )
    {
      v4 = sub_1804A1ED4(a1, dwItem1);
      v6 = 4096;
LABEL_12:
      SHChangeNotify(v6, 5u, dwItem1, 0LL);
      continue;
    }
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 + 48), &phwnd);
    v7 = phwnd;
    if ( !phwnd )
    {
      v7 = *(HWND *)(a1 + 1368);
      phwnd = v7;
    }
    v4 = sub_180399B3C(a1, dwItem1, v7, &v9);
    if ( v9 )
    {
      v6 = 0x2000;
      goto LABEL_12;
    }
  }
  sub_1804A209C(a1);
  if ( v4 )
  {
    sub_1803A88E0(a1);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a1 + 1348);
    *(_DWORD *)(a1 + 1328) = *(_DWORD *)(a1 + 1356);
  }
  sub_180034C40((__int64 *)(a1 + 1424));
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
  return v4;
}
