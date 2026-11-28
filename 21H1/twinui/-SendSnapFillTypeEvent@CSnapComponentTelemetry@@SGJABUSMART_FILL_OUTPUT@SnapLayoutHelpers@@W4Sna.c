/*
 * XREFs of ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PAUISnappedWindow@@@Z @ 0x10386A84
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@ABW445@ABW4Edge@5@ABW465@@CSnapComponentTelemetry@@SGXAAW4SnapRegion@@$$QAPBG$$QAPAUHWND__@@$$QAW4SnapFillType@SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@4ABW4Edge@6@5@Z @ 0x1038546A (--$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayout.c)
 *     ?GetTelemetrySnapFillType@CSnapComponentTelemetry@@SG?AW4SnapFillType@SnapComponentTelemetry@@ABUCRect@Geometry@@0@Z @ 0x10386065 (-GetTelemetrySnapFillType@CSnapComponentTelemetry@@SG-AW4SnapFillType@SnapComponentTelemetry@@AB.c)
 */

void *__fastcall CSnapComponentTelemetry::SendSnapFillTypeEvent(_DWORD *a1, int a2, int a3)
{
  int v4; // esi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+Ch] [ebp-20h] BYREF
  int v12; // [esp+10h] [ebp-1Ch]
  int v13; // [esp+14h] [ebp-18h]
  int v14; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-Ch] BYREF
  int TelemetrySnapFillType; // [esp+24h] [ebp-8h] BYREF
  int v18; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v14 = a2;
  (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a3 + 56))(*(_DWORD *)(*(_DWORD *)a3 + 56), a3, &v18);
  v4 = v18;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 68))(
                 *(_DWORD *)(*(_DWORD *)v4 + 68),
                 v4,
                 &v11);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    TelemetrySnapFillType = CSnapComponentTelemetry::GetTelemetrySnapFillType(a1 + 4, a1 + 8);
    v16 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 40))(*(_DWORD *)(*(_DWORD *)a3 + 40), a3);
    v15 = v11;
    CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
      &v14,
      &v15,
      &v16,
      &TelemetrySnapFillType,
      a1,
      a1 + 1,
      a1 + 2,
      a1 + 3);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      205,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      v5,
      v8,
      v9,
      v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v6;
}
