/*
 * XREFs of _InitPrgDlg@8 @ 0x69A19F72
 * Callers:
 *     _DlgPrgProc@16 @ 0x69A19CF0 (_DlgPrgProc@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _LoadPIFIcon@8 @ 0x69A1A180 (_LoadPIFIcon@8.c)
 *     _SetDlgBits@16 @ 0x69A1A4DC (_SetDlgBits@16.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall InitPrgDlg(HWND hDlg, int a2)
{
  HANDLE v4; // edi
  int v5; // eax
  int i; // edi
  int v7; // eax
  WPARAM v9; // [esp-8h] [ebp-BA0h]
  size_t v10; // [esp+0h] [ebp-B98h]
  LPARAM v11; // [esp+0h] [ebp-B98h]
  LPARAM v12; // [esp+0h] [ebp-B98h]
  LPARAM v13; // [esp+0h] [ebp-B98h]
  LPARAM v14; // [esp+0h] [ebp-B98h]
  LPARAM v15; // [esp+0h] [ebp-B98h]
  LPARAM v16; // [esp+0h] [ebp-B98h]
  LPARAM v17; // [esp+0h] [ebp-B98h]
  const wchar_t *v18; // [esp+8h] [ebp-B90h]
  _BYTE v19[4]; // [esp+10h] [ebp-B88h] BYREF
  WCHAR v20[432]; // [esp+14h] [ebp-B84h] BYREF
  WCHAR String[45]; // [esp+374h] [ebp-824h] BYREF
  wchar_t pszDest[120]; // [esp+3CEh] [ebp-7CAh] BYREF
  WCHAR v23[96]; // [esp+4BEh] [ebp-6DAh] BYREF
  WCHAR v24[145]; // [esp+57Eh] [ebp-61Ah] BYREF
  __int16 Props; // [esp+6A0h] [ebp-4F8h] BYREF
  char Props_2; // [esp+6A2h] [ebp-4F6h]
  unsigned __int16 v27; // [esp+782h] [ebp-416h]
  __int16 v28; // [esp+7D4h] [ebp-3C4h]
  _BYTE v29[88]; // [esp+938h] [ebp-260h] BYREF
  WCHAR Buffer[258]; // [esp+990h] [ebp-208h] BYREF

  v4 = *(HANDLE *)a2;
  if ( !PifMgr_GetProperties(*(HANDLE *)a2, (PCSTR)1, &Props, 658, 0)
    || !PifMgr_GetProperties(v4, (PCSTR)0xA, v29, 88, 0)
    || !PifMgr_GetProperties(v4, (PCSTR)0xC, v19, 1674, 0) )
  {
    return Warning(hDlg, v4, 9814, 48);
  }
  *(_WORD *)(a2 + 168) = v28;
  StringCchCopyW(pszDest, v10, v18);
  v5 = LoadPIFIcon(&Props, v19);
  *(_DWORD *)(a2 + 4) = v5;
  if ( v5 )
    SendDlgItemMessageW(hDlg, 14508, 0x170u, (unsigned int)v5, v11);
  SendDlgItemMessageW(hDlg, 14516, 0xC5u, 0x1DuLL, v11);
  SetDlgItemTextW(hDlg, 14516, String);
  SendDlgItemMessageW(hDlg, 14517, 0xC5u, 0x7FuLL, v12);
  SetDlgItemTextW(hDlg, 14517, v20);
  SendDlgItemMessageW(hDlg, 14520, 0xC5u, 0x3FuLL, v13);
  SetDlgItemTextW(hDlg, 14520, v23);
  SendDlgItemMessageW(hDlg, 14510, 0x403u, 0x600000001uLL, v14);
  SendDlgItemMessageW(hDlg, 14510, 0x401u, v27, v15);
  SendDlgItemMessageW(hDlg, 14522, 0xC5u, 0x4FuLL, v16);
  SetDlgItemTextW(hDlg, 14522, v24);
  for ( i = 0; i < 3; ++i )
  {
    LoadStringW(g_hinst, i + 9839, Buffer, 256);
    HIDWORD(v9) = Buffer;
    LODWORD(v9) = 0;
    SendDlgItemMessageW(hDlg, 14512, 0x143u, v9, v17);
  }
  v7 = Props_2 & 1;
  if ( (Props_2 & 2) != 0 )
    v7 = 2;
  SendDlgItemMessageW(hDlg, 14512, 0x14Eu, (unsigned int)v7, v17);
  return SetDlgBits(hDlg, 1, Props);
}
