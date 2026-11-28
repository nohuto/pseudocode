/*
 * XREFs of sub_1803F5E74 @ 0x1803F5E74
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F794C @ 0x1803F794C (sub_1803F794C.c)
 *     sub_1803F7DA0 @ 0x1803F7DA0 (sub_1803F7DA0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803F5E74(DirectUI::Element *a1, int a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)a1 + 96) )
  {
    if ( *((_DWORD *)a1 + 99) )
    {
      v4 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(a1, v4);
      DirectUI::Movie::LoadFromResource(Descendent, hInstance, dword_18066327C[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
