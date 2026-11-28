/*
 * XREFs of ?_DrvPrshtSetSpaceValues@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADCBC5
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _DrvPrshtSetSpaceValues(int this)
{
  _DWORD *v2; // eax
  unsigned int v3; // ebx
  int v4; // ecx
  unsigned int v5; // eax
  va_list v6; // kr00_4
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned __int64 v9; // kr08_8
  unsigned __int16 *v10; // eax
  unsigned __int16 *v11; // eax
  unsigned __int16 *v12; // eax
  unsigned __int16 *v13; // [esp+0h] [ebp-118h]
  unsigned int v14; // [esp+4h] [ebp-114h]
  unsigned int v15; // [esp+Ch] [ebp-10Ch]
  unsigned int v16; // [esp+10h] [ebp-108h]
  unsigned __int64 qdw; // [esp+14h] [ebp-104h]
  WCHAR v18[30]; // [esp+1Ch] [ebp-FCh] BYREF
  WCHAR Buffer[30]; // [esp+58h] [ebp-C0h] BYREF
  WCHAR String[64]; // [esp+94h] [ebp-84h] BYREF

  LoadStringW(g_hinst, 0x1011u, Buffer, 30);
  v2 = *(_DWORD **)(this + 64);
  v3 = v2[4];
  v4 = v2[6];
  v7 = v2[7];
  v8 = v2[5];
  v16 = v8;
  v6 = (va_list)(v3 - v4);
  v5 = (__PAIR64__(v8, v3) - __PAIR64__(v7, v4)) >> 32;
  qdw = __PAIR64__(v7, v4);
  v15 = v5;
  v9 = __PAIR64__(v7, v4);
  if ( __PAIR64__(v5, v3 - v4) <= 0x5AF3107A3FFFLL )
  {
    v10 = AddCommas64(30, v18, __SPAIR64__(v5, (unsigned int)v6), v13, v14);
    StringCchPrintfW(v6, String, 64, Buffer, v10);
    SetDlgItemTextW(*(HWND *)(this + 68), 14406, String);
    v9 = qdw;
  }
  if ( v9 <= 0x5AF3107A3FFFLL )
  {
    v11 = AddCommas64(30, v18, v9, v13, v14);
    StringCchPrintfW(v6, String, 64, Buffer, v11);
    SetDlgItemTextW(*(HWND *)(this + 68), 14407, String);
  }
  if ( v16 <= 0x5AF3 && (v16 < 0x5AF3 || v3 <= 0x107A3FFF) )
  {
    v12 = AddCommas64(30, v18, __SPAIR64__(v16, v3), v13, v14);
    StringCchPrintfW(v6, String, 64, Buffer, v12);
    SetDlgItemTextW(*(HWND *)(this + 68), 14409, String);
  }
  StrFormatByteSizeW(__SPAIR64__(v15, (unsigned int)v6), String, 0x40u);
  SetDlgItemTextW(*(HWND *)(this + 68), 14405, String);
  StrFormatByteSizeW(qdw, String, 0x40u);
  SetDlgItemTextW(*(HWND *)(this + 68), 14408, String);
  StrFormatByteSizeW(__SPAIR64__(v16, v3), String, 0x40u);
  SetDlgItemTextW(*(HWND *)(this + 68), 14410, String);
}
