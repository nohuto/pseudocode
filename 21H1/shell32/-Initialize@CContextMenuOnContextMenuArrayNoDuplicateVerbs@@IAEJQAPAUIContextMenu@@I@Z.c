/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAEJQAPAUIContextMenu@@I@Z @ 0x69CB6257
 * Callers:
 *     _Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16 @ 0x69CB7337 (_Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z @ 0x69CB60E0 (-Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z.c)
 */

int __thiscall CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        struct IContextMenu **const a2,
        unsigned int a3)
{
  int v4; // esi
  int v5; // edi
  HDSA *i; // ebx
  HDSA v7; // eax

  v4 = CContextMenuOnContextMenuArray::Initialize(this, a2, (unsigned int)this);
  if ( v4 >= 0 )
  {
    v5 = 0;
    for ( i = (HDSA *)((char *)this + 120); ; ++i )
    {
      v7 = DSA_Create(164, 4);
      *i = v7;
      if ( !v7 )
        break;
      if ( (unsigned int)++v5 >= 5 )
        return v4;
    }
    return -2147024882;
  }
  return v4;
}
