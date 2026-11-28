/*
 * XREFs of ??$CreateAndInit@VDevicesUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037667B
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D10 (-CreateInstance@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0DevicesUI@@QAE@XZ @ 0x10402151 (--0DevicesUI@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<DevicesUI,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  DevicesUI *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 472;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DevicesUI *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DevicesUI::DevicesUI(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
