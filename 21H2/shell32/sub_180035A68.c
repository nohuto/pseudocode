/*
 * XREFs of sub_180035A68 @ 0x180035A68
 * Callers:
 *     sub_1800337B0 @ 0x1800337B0 (sub_1800337B0.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180035AEC @ 0x180035AEC (sub_180035AEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035A68(DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // esi
  DirectUI::Element *Parent; // rdi
  __int64 v5; // rbx

  v3 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    do
    {
      v5 = qword_180705778;
      if ( (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent) == v5 )
        break;
      Parent = DirectUI::Element::GetParent(Parent);
    }
    while ( Parent );
    if ( Parent )
    {
      sub_180035AEC(Parent, a2);
      return 0;
    }
  }
  return v3;
}
