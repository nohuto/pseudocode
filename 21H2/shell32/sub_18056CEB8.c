/*
 * XREFs of sub_18056CEB8 @ 0x18056CEB8
 * Callers:
 *     sub_18056A160 @ 0x18056A160 (sub_18056A160.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 *     sub_18056CCB8 @ 0x18056CCB8 (sub_18056CCB8.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

UINT_PTR __fastcall sub_18056CEB8(__int64 a1, int a2)
{
  UINT_PTR v2; // rbx
  signed int v4; // r8d
  __int64 v5; // rcx
  WCHAR pszSrc[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( SystemParametersInfoW(0x6Au, 0, &dword_180700E00, 0) )
    goto LABEL_5;
  v4 = dword_180700E00;
  if ( dword_180700E00 != -1 )
    goto LABEL_6;
  dword_180700E00 = 4 * GetDoubleClickTime() / 5;
  if ( sub_1800546DC(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MenuShowDelay", 2u, pszSrc, 6u) < 0 )
  {
LABEL_5:
    v4 = dword_180700E00;
  }
  else
  {
    v4 = StrToIntW(pszSrc);
    dword_180700E00 = v4;
  }
LABEL_6:
  if ( (_DWORD)v2 == 32771 )
    goto LABEL_19;
  if ( (_DWORD)v2 != 32776 )
  {
    if ( (_DWORD)v2 != 32777 )
    {
      if ( (_DWORD)v2 == 32778 )
      {
        v4 = 60000;
      }
      else if ( (_DWORD)v2 == 32779 )
      {
        v4 = 2 * GetDoubleClickTime();
      }
      return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
    }
LABEL_19:
    v4 *= 2;
    if ( v4 < 2000 )
      v4 = 2000;
    return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
    return 1LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
  if ( !v5 || (*(_BYTE *)(v5 + 72) & 1) != 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
    return 1LL;
  v4 *= 5;
  if ( v4 < 2000 )
    v4 = 2000;
  return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
}
