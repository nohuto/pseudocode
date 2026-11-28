/*
 * XREFs of ?Load@CReadingPaneModuleInner@@QAEJXZ @ 0x698ECA8A
 * Callers:
 *     ?Create@CReadingPaneModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698ECA04 (-Create@CReadingPaneModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?Create@CReadingPaneModuleHost@@SGJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F33E9 (-Create@CReadingPaneModuleHost@@SGJIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 */

int __thiscall CReadingPaneModuleInner::Load(CReadingPaneModuleInner *this)
{
  int v2; // esi
  DirectUI::Element *v3; // edi
  unsigned int *v5; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element **v6; // [esp+4h] [ebp-8h]
  struct DirectUI::Element *v7; // [esp+8h] [ebp-4h] BYREF

  v2 = CReadingPaneModuleHost::Create(0, (struct DirectUI::Element *)&v7, v5, v6);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v2 = DirectUI::Element::Add(this, v7);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v3, 1);
    else
      *((_DWORD *)this + 40) = v3;
  }
  return v2;
}
