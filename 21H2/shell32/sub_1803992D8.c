/*
 * XREFs of sub_1803992D8 @ 0x1803992D8
 * Callers:
 *     sub_1803A8F20 @ 0x1803A8F20 (sub_1803A8F20.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_180298ABC @ 0x180298ABC (sub_180298ABC.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_1804AEC98 @ 0x1804AEC98 (sub_1804AEC98.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1803992D8(__int64 a1)
{
  HWND v2; // rcx
  unsigned int i; // edi
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(HWND *)a1;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  pv = 0LL;
  for ( i = 0; ; ++i )
  {
    sub_1800AF488(&pv, 0LL);
    v4 = (unsigned int)sub_1803A93F8(*(_QWORD *)(a1 + 640), i, &pv, a1 + 48, 0) == 0;
    v5 = *(_DWORD *)(a1 + 8);
    if ( v4 )
      break;
    if ( !v5 )
      goto LABEL_20;
    if ( (*(_BYTE *)(a1 + 48) & 0x10) != 0 )
    {
      sub_1804AEC98(a1, pv);
      if ( *(_DWORD *)(a1 + 656) )
        ++*(_DWORD *)(a1 + 36);
    }
    else
    {
      v6 = sub_1802994BC((LPCWSTR)pv);
      v7 = v6;
      if ( !sub_180298ABC((const WCHAR *)pv, v6, &v8) )
      {
        if ( *(_DWORD *)(a1 + 660) && (*(_DWORD *)(a1 + 48) & 0xA00) != 0 )
        {
          LODWORD(v8) = sub_180250E2C((LPCWSTR)pv, (_DWORD *)&v8 + 1);
        }
        else
        {
          LODWORD(v8) = *(_DWORD *)(a1 + 80);
          HIDWORD(v8) = *(_DWORD *)(a1 + 76);
          v8 = v7 + v8 - 1 - (v7 + v8 - 1) % v7;
        }
      }
      LODWORD(v9) = *(_DWORD *)(a1 + 80);
      HIDWORD(v9) = *(_DWORD *)(a1 + 76);
      *(_QWORD *)(a1 + 16) += v9;
      *(_QWORD *)(a1 + 24) += v8;
      ++*(_DWORD *)(a1 + 32);
    }
    *(_QWORD *)(a1 + 664) = *(_QWORD *)(a1 + 24);
  }
  if ( v5 && *(_QWORD *)a1 )
  {
    KillTimer(*(HWND *)a1, 1uLL);
    PostMessageW(*(HWND *)a1, 0x113u, 1uLL, 0LL);
  }
LABEL_20:
  *(_DWORD *)(a1 + 652) = 0;
  if ( pv )
    CoTaskMemFree(pv);
}
