/*
 * XREFs of ?EnumCategories@CCategoryProvider@@UAGJPAPAUIEnumGUID@@@Z @ 0x69A81100
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CCategoryProvider::EnumCategories(CCategoryProvider *this, struct IEnumGUID **a2)
{
  int v2; // ecx
  struct IEnumGUID *v3; // ecx
  struct IEnumGUIDVtbl *v4; // eax

  v2 = -2147467262;
  *a2 = 0;
  if ( *((_DWORD *)this + 5) )
  {
    v3 = (struct IEnumGUID *)operator new(0x10u);
    if ( v3 )
    {
      v4 = (struct IEnumGUIDVtbl *)*((_DWORD *)this + 5);
      v3[3].lpVtbl = 0;
      v3->lpVtbl = (struct IEnumGUIDVtbl *)&CEnumCategoryGUID::`vftable';
      v3[1].lpVtbl = (struct IEnumGUIDVtbl *)1;
      v3[2].lpVtbl = v4;
    }
    else
    {
      v3 = 0;
    }
    *a2 = v3;
    return v3 != 0 ? 0 : -2147024882;
  }
  return v2;
}
