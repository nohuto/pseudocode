/*
 * XREFs of ?InsertValue@CAggregateMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x69B39C10
 * Callers:
 *     ?AppendValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69B38C90 (-AppendValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAggregateMultipleValues::InsertValue(HDSA *this, int i, const struct tagPROPVARIANT *a3)
{
  int inserted; // esi
  int (__thiscall *v4)(_DWORD, HDSA, int, const struct tagPROPVARIANT *); // ecx
  int pitem; // [esp+Ch] [ebp-8h] BYREF

  pitem = 0;
  inserted = g_pfn_DSA_InsertItem(this[3], i, &pitem);
  if ( inserted >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, HDSA, int, const struct tagPROPVARIANT *))(*(_DWORD *)this[2] + 32);
    inserted = v4(v4, this[2], i, a3);
    if ( inserted < 0 )
      DSA_DeleteItem(this[3], i);
  }
  return inserted;
}
