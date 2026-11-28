/*
 * XREFs of ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x1801DCD6C
 * Callers:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801DD830 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801DAE68 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801DDD80 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801DDE8C (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::DeleteATSettings(HKEY *a1)
{
  __int64 v2; // rsi
  const WCHAR *v3; // r14
  __int64 v4; // rdi
  wchar_t *v5; // rbx
  _BYTE **v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r9
  _WORD *v12; // rax
  signed int v13; // r8d
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  size_t v16; // rcx
  wchar_t *v17; // rax
  unsigned int v18; // esi
  HANDLE EventW; // r15
  signed int LastError; // eax
  LSTATUS v21; // r14d
  DWORD v22; // esi
  _WORD *v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h]
  unsigned __int64 v26; // [rsp+48h] [rbp-18h]
  _QWORD v27[2]; // [rsp+50h] [rbp-10h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+48h] BYREF
  DWORD cbData; // [rsp+B0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+58h] BYREF

  v27[1] = -2LL;
  v2 = -2147483647LL;
  v3 = SettingsCopier::_ATConfigKeyString;
  v4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v24 = (_WORD *)v4;
  v25 = 0LL;
  v5 = 0LL;
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  if ( !CATUtils::IsInteractiveUser() )
    goto LABEL_30;
  v6 = (_BYTE **)CATUtils::SessionKeyString(v27);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
    (__int64 *)&v24,
    v6);
  v7 = (_QWORD *)(v27[0] - 24LL);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v27[0] - 24LL + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  v8 = 0x7FFFFFFFLL;
  v9 = SettingsCopier::_ATSessionConfigKeyString;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  if ( v8 )
    v10 = 0x7FFFFFFF - v8;
  else
    v10 = 0LL;
  v26 = v10;
  v4 = (__int64)v24;
  if ( !v8 )
    goto LABEL_36;
  if ( v24 )
  {
    v11 = 0x7FFFFFFFLL;
    v12 = v24;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = v11 == 0 ? 0x80070057 : 0;
    v14 = v11 ? 0x7FFFFFFF - v11 : 0LL;
    v25 = v14;
  }
  else
  {
    v13 = -2147024809;
    v14 = v25;
  }
  if ( v13 < 0 || (v15 = v14 + v10, v14 + v10 < v10) )
  {
LABEL_36:
    v18 = -2147467259;
    v5 = 0LL;
    goto LABEL_52;
  }
  v26 = v14 + v10;
  if ( v15 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v15 < 2 )
    {
      v5 = 0LL;
      goto LABEL_35;
    }
    v16 = 2 * v15;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = (wchar_t *)malloc(v16);
  v5 = v17;
  if ( !v17 )
  {
LABEL_35:
    v18 = -2147024882;
    goto LABEL_52;
  }
  if ( (int)StringCchPrintfW(v17, v15, SettingsCopier::_ATSessionConfigKeyString, v4) < 0 )
  {
    v18 = -2147467259;
    goto LABEL_52;
  }
  v2 = -2147483646LL;
  v3 = (const WCHAR *)v5;
LABEL_30:
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
  {
    LastError = GetLastError();
    v18 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v18 = LastError;
    goto LABEL_52;
  }
  v21 = RegOpenKeyExW((HKEY)v2, v3, 8u, 0x20019u, &hKey);
  if ( v21 )
  {
    CloseHandle(EventW);
    goto LABEL_45;
  }
  v21 = RegNotifyChangeKeyValue(hKey, 0, 5u, EventW, 1);
  if ( v21 )
  {
    CloseHandle(EventW);
    RegCloseKey(hKey);
    goto LABEL_45;
  }
  v21 = RegQueryValueExW(hKey, L"SymbolicLinkValue", 0LL, &Type, 0LL, &cbData);
  RegCloseKey(hKey);
  v22 = WaitForSingleObject(EventW, 0);
  CloseHandle(EventW);
  if ( !v22 )
  {
    v18 = -2147023590;
    goto LABEL_52;
  }
  if ( v21 )
  {
    if ( v21 != 2 )
    {
LABEL_45:
      v18 = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        v18 = v21;
      goto LABEL_52;
    }
  }
  else if ( Type == 6 )
  {
    v18 = -2147023432;
    goto LABEL_52;
  }
  v18 = -2147467259;
  if ( !RegDeleteTreeW(*a1, 0LL) )
    v18 = 0;
LABEL_52:
  free(v5);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 - 24 + 16), 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v4 - 24) + 8LL))(
      *(_QWORD *)(v4 - 24),
      v4 - 24,
      **(_QWORD **)(v4 - 24));
  return v18;
}
