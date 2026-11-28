/*
 * XREFs of ?Create@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x102B4A10
 * Callers:
 *     ?Register@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x102B5489 (-Register@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAppListT.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@@DirectUI@@YGXPAV?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@0@@Z @ 0x101CA179 (--$HDelete@V-$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VAppCrashUI@@@3@@.c)
 */

int __stdcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::Create(
        int a1,
        int a2,
        int a3,
        DirectUI::ClassInfoBase **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::ClassInfoBase *v5; // eax
  DirectUI::ClassInfoBase *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-10h]

  LODWORD(v9) = 8;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI::ClassInfoBase *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  DirectUI::ClassInfoBase::ClassInfoBase(v5);
  *(_DWORD *)v6 = &DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::`vftable';
  v7 = DirectUI::ClassInfoBase::Initialize(
         v6,
         (HINSTANCE)&_ImageBase,
         L"AppListTileElement",
         0,
         (const struct DirectUI::PropertyInfo *const *)off_10012584,
         2u);
  if ( v7 < 0 )
    DirectUI::HDelete<DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>>(v6);
  else
    *a4 = v6;
  return v7;
}
