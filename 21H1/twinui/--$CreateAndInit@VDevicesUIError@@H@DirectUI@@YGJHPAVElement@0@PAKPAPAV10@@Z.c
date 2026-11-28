/*
 * XREFs of ??$CreateAndInit@VDevicesUIError@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103766DE
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D30 (-CreateInstance@-$ClassInfo@VDevicesUIError@@VFlowUIBase@@V-$StandardCreator@VDevicesUIError@@@D.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<DevicesUIError,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 132;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::Element::Element(v6);
  *(_DWORD *)v7 = &DevicesUIError::`vftable';
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
