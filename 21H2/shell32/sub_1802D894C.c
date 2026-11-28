/*
 * XREFs of sub_1802D894C @ 0x1802D894C
 * Callers:
 *     sub_1800CBD08 @ 0x1800CBD08 (sub_1800CBD08.c)
 *     sub_1802D8904 @ 0x1802D8904 (sub_1802D8904.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1802D894C(__int64 a1)
{
  HKEY v1; // rax
  HKEY v3; // rdi
  BYTE Data[8]; // [rsp+30h] [rbp-10h] BYREF

  v1 = (HKEY)dword_180703558;
  if ( (_DWORD *)a1 != dword_180703558 )
  {
    LODWORD(v1) = PathIsRootW_0((LPCWSTR)1);
    v3 = v1;
    if ( v1 )
    {
      *(_DWORD *)Data = 2 - ((*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) != 0);
      RegSetValueExW(v1, L"Hidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x10u) >> 4;
      RegSetValueExW(v3, L"ShowCompColor", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(~(unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 2) >> 1;
      RegSetValueExW(v3, L"HideFileExt", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x100u) >> 8;
      RegSetValueExW(v3, L"DontPrettyPath", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x800u) >> 11;
      RegSetValueExW(v3, L"ShowInfoTip", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x1000u) >> 12;
      RegSetValueExW(v3, L"HideIcons", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x400u) >> 10;
      RegSetValueExW(v3, L"MapNetDrvBtn", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x2000u) >> 13;
      RegSetValueExW(v3, L"WebView", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x4000u) >> 14;
      RegSetValueExW(v3, L"Filter", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0x8000u) >> 15;
      RegSetValueExW(v3, L"ShowSuperHidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 1;
      RegSetValueExW(v3, L"SeparateProcess", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 8u) >> 3;
      RegSetValueExW(v3, L"AutoCheckSelect", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x10u) >> 4;
      RegSetValueExW(v3, L"IconsOnly", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x20u) >> 5;
      RegSetValueExW(v3, L"ShowTypeOverlay", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x40u) >> 6;
      RegSetValueExW(v3, L"ShowStatusBar", 0, 4u, Data, 4u);
      LODWORD(v1) = RegCloseKey(v3);
    }
  }
  return (int)v1;
}
