/*
 * XREFs of ?GetAt@CItemKeyArray@@UAGJHPAUtagITEMKEY@@@Z @ 0x69AC31C0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 */

int __stdcall CItemKeyArray::GetAt(CItemKeyArray *this, int i, struct tagITEMKEY *pitem)
{
  int v3; // ecx
  int v4; // esi
  struct _DSA *v5; // eax

  v3 = 0;
  v4 = -2147467259;
  *(_DWORD *)pitem = 0;
  *((_DWORD *)pitem + 1) = 0;
  v5 = (struct _DSA *)*((_DWORD *)this + 3);
  if ( v5 )
    v3 = *(_DWORD *)v5;
  if ( i < v3 )
    return DSA_GetItem(v5, i, pitem) ? 0 : -2147467259;
  return v4;
}
