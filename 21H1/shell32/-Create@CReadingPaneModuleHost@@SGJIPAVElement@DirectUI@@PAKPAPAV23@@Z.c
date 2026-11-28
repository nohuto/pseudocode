/*
 * XREFs of ?Create@CReadingPaneModuleHost@@SGJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F33E9
 * Callers:
 *     ?Load@CReadingPaneModuleInner@@QAEJXZ @ 0x698ECA8A (-Load@CReadingPaneModuleInner@@QAEJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BEE790 (-CreateInstance@-$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCRe.c)
 * Callees:
 *     ??0CReadingPaneModuleHost@@QAE@XZ @ 0x698F3478 (--0CReadingPaneModuleHost@@QAE@XZ.c)
 */

int __userpurge CReadingPaneModuleHost::Create@<eax>(
        struct DirectUI::Element *a1@<edx>,
        unsigned int *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  CReadingPaneModuleHost *v7; // eax
  DirectUI::HWNDHost *v8; // esi
  SIZE_T v10; // [esp-4h] [ebp-14h]

  LODWORD(v10) = 236;
  *(_DWORD *)a3 = 0;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CReadingPaneModuleHost *)HeapAlloc(ProcessHeap, 8u, v10);
  v8 = v7;
  if ( v7 )
  {
    CReadingPaneModuleHost::CReadingPaneModuleHost(v7);
    v5 = DirectUI::HWNDHost::Initialize(v8, 0, 3u, a1, a2);
    if ( v5 < 0 )
    {
      DirectUI::Element::Release(v8);
    }
    else
    {
      DirectUI::Element::SetID(v8, L"ReadingPaneModuleHost");
      DirectUI::Element::SetAccessible(v8, 1);
      DirectUI::Element::SetAccRole(v8, 16);
      DirectUI::Element::SetLayoutPos(v8, 4);
      *(_DWORD *)a3 = v8;
    }
  }
  return v5;
}
