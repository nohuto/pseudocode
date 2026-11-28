/*
 * XREFs of ??$CreateAndInit@VSharingUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037CAE3
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x1037D2B0 (-CreateInstance@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0SharingUI@@QAE@XZ @ 0x1037CE83 (--0SharingUI@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<SharingUI,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  SharingUI *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 556;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (SharingUI *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  SharingUI::SharingUI(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
