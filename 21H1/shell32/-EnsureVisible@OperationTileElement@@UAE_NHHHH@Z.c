/*
 * XREFs of ?EnsureVisible@OperationTileElement@@UAE_NHHHH@Z @ 0x69B1CF60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall OperationTileElement::EnsureVisible(OperationTileElement *this, int a2, int a3, int a4, int a5)
{
  bool v6; // bl
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v8; // ecx
  struct DirectUI::Value *v10; // [esp+10h] [ebp-14h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v6 = 0;
  if ( *((_BYTE *)this + 132) )
  {
    v10 = 0;
    v11 = 0;
    Extent = DirectUI::Element::GetExtent(this, &v10);
    v6 = DirectUI::Element::EnsureVisible(this, 0, 0, Extent->cx, Extent->cy);
    *((_BYTE *)this + 132) = 0;
    v11 = 1;
    v8 = v10;
    if ( v10 )
    {
      v10 = 0;
      DirectUI::Value::Release(v8);
    }
  }
  return v6;
}
