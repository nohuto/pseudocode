/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x10376618
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377CF0 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ??0DeviceHierarchy@@QAE@XZ @ 0x10405379 (--0DeviceHierarchy@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  DeviceHierarchy *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 288;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DeviceHierarchy *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DeviceHierarchy::DeviceHierarchy(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
