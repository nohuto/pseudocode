/*
 * XREFs of ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0 (-_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07 (-_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 */

void __thiscall CMenuSFToolbar::_MergeSeparator(CMenuSFToolbar *this, HDPA hdpa, struct _DPA *a3)
{
  int v4; // edi
  int v5; // eax
  PVOID v6; // eax
  struct _ITEMID_CHILD *v7; // [esp+0h] [ebp-10h]
  int v8; // [esp+4h] [ebp-Ch]
  int i; // [esp+Ch] [ebp-4h]

  v4 = 0;
  if ( (*((_DWORD *)this + 70) & 0x200) != 0 )
  {
    i = 0;
    if ( *(int *)hdpa > 0 )
    {
      do
      {
        if ( CMenuSFToolbar::_IsAboveNSSeparator(
               this,
               **(const struct _ITEMID_CHILD ***)(*((_DWORD *)hdpa + 1) + 4 * v4)) )
        {
          v5 = i;
          if ( i != v4 )
          {
            v6 = g_pfn_DPA_DeletePtr(hdpa, v4);
            DPA_InsertPtr(hdpa, i, v6);
            v5 = i;
          }
          i = v5 + 1;
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)hdpa );
    }
    OrderList_Reorder((int *)hdpa);
  }
  CMenuSFToolbar::CallCB(this, 0, 0x14u, 0, 0);
  if ( !*(_DWORD *)hdpa )
  {
    if ( *((_DWORD *)this + 38) )
      OrderList_Append(0, hdpa, 0, v7, v8);
  }
}
