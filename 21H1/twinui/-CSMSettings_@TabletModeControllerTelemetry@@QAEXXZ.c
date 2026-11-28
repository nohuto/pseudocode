/*
 * XREFs of ?CSMSettings_@TabletModeControllerTelemetry@@QAEXXZ @ 0x1014FBA4
 * Callers:
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ @ 0x1014F307 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall TabletModeControllerTelemetry::CSMSettings_(TabletModeControllerTelemetry *this)
{
  bool v1; // bl
  _QWORD *v2; // ecx
  int v3; // ecx
  _DWORD v4[3]; // [esp+10h] [ebp-88h] BYREF
  bool v5; // [esp+1Ch] [ebp-7Ch] BYREF
  bool BoolUSValueW; // [esp+1Dh] [ebp-7Bh] BYREF
  bool v7; // [esp+1Eh] [ebp-7Ah] BYREF
  bool v8; // [esp+1Fh] [ebp-79h] BYREF
  char v9[32]; // [esp+20h] [ebp-78h] BYREF
  _DWORD *v10; // [esp+40h] [ebp-58h]
  int v11; // [esp+44h] [ebp-54h]
  int v12; // [esp+48h] [ebp-50h]
  int v13; // [esp+4Ch] [ebp-4Ch]
  bool *p_BoolUSValueW; // [esp+50h] [ebp-48h]
  int v15; // [esp+54h] [ebp-44h]
  int v16; // [esp+58h] [ebp-40h]
  int v17; // [esp+5Ch] [ebp-3Ch]
  bool *v18; // [esp+60h] [ebp-38h]
  int v19; // [esp+64h] [ebp-34h]
  int v20; // [esp+68h] [ebp-30h]
  int v21; // [esp+6Ch] [ebp-2Ch]
  bool *v22; // [esp+70h] [ebp-28h]
  int v23; // [esp+74h] [ebp-24h]
  int v24; // [esp+78h] [ebp-20h]
  int v25; // [esp+7Ch] [ebp-1Ch]
  bool *v26; // [esp+80h] [ebp-18h]
  int v27; // [esp+84h] [ebp-14h]
  int v28; // [esp+88h] [ebp-10h]
  int v29; // [esp+8Ch] [ebp-Ch]

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"AppIconInTouchImprovement",
                   0,
                   1);
  v1 = !SHRegGetBoolUSValueW(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"SearchBoxVisibleInTouchImprovement",
          0,
          0);
  v7 = SHRegGetBoolUSValueW(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FileExplorerInTouchImprovement",
         0,
         1);
  v8 = SHRegGetBoolUSValueW(L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"EnableDesktopModeAutoInvoke", 0, 1);
  v2 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    v26 = &v8;
    v22 = &v7;
    v18 = &v5;
    p_BoolUSValueW = &BoolUSValueW;
    v10 = v4;
    v4[0] = 2048;
    v4[1] = 0;
    v5 = v1;
    v27 = 0;
    v28 = 1;
    v29 = 0;
    v23 = 0;
    v24 = 1;
    v25 = 0;
    v19 = 0;
    v20 = 1;
    v21 = 0;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    v11 = 0;
    v12 = 8;
    v13 = 0;
    _tlgWriteTransfer_EventWriteTransfer(v3, (unsigned __int8 *)dword_100711D8, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
