/*
 * XREFs of ?GetCategoryItemCount@CCategoryEnum@@UAGJHPAH@Z @ 0x69AC3260
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CCategoryEnum::GetCategoryItemCount(HDPA *this, int i, int *i_4)
{
  int *v3; // ecx
  int v4; // ecx
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = i;
  v3 = (int *)*((_DWORD *)g_pfn_DPA_GetPtr(this[26], _FFFFFFFC) + 2);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  *i_4 = v4;
  return 0;
}
