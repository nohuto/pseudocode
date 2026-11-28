/*
 * XREFs of ?Create@CPreviewBackground@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EF59C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9B80 (-CreateInstance@-$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V-$StandardCreator@VCPreview.c)
 * Callees:
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YGPAVCPreviewBackground@@XZ @ 0x698EF661 (--$HNewAndZero@VCPreviewBackground@@@DirectUI@@YGPAVCPreviewBackground@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPreviewBackground::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v6; // edi
  DirectUI::Element *v7; // eax
  DirectUI::Element *v8; // esi
  WCHAR Buffer[64]; // [esp+14h] [ebp-84h] BYREF

  *(_DWORD *)a3 = 0;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CPreviewBackground>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize(v7, 0, a2, a1);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        LoadStringW(g_hinst, 0x9553u, Buffer, 64);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccName(v8, Buffer);
        DirectUI::Element::SetAccRole(v8, 16);
        *(_DWORD *)a3 = v8;
        v8 = 0;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return v6;
}
