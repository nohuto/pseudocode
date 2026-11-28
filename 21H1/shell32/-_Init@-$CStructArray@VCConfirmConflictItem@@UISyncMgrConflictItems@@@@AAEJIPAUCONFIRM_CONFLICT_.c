/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA838A
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SGJIPAUCONFIRM_CONFLICT_ITEM@@PAPAUISyncMgrConflictItems@@@Z @ 0x69BA7ECB (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SGJIPAUCONFIRM_C.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69997192 (-Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??_ECConfirmConflictItem@@QAEPAXI@Z @ 0x69A24373 (--_ECConfirmConflictItem@@QAEPAXI@Z.c)
 */

int __thiscall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(_DWORD *this, int a2, int a3)
{
  char *v4; // eax
  unsigned int v5; // esi
  char *v6; // edi
  int result; // eax
  CConfirmConflictItem *v8; // ecx

  v4 = (char *)operator new[](0x34u);
  v5 = 0;
  if ( v4 )
  {
    v6 = v4 + 4;
    *(_DWORD *)v4 = 2;
    `eh vector constructor iterator'(
      v4 + 4,
      0x18u,
      2u,
      (void (__thiscall *)(void *))CConfirmConflictItem::CConfirmConflictItem,
      (void (__thiscall *)(void *))CConfirmConflictItem::~CConfirmConflictItem);
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  this[2] = 2;
  v8 = (CConfirmConflictItem *)this[3];
  this[3] = 0;
  if ( v8 )
    CConfirmConflictItem::`vector deleting destructor'(v8, (unsigned int)v8);
  this[3] = v6;
  do
  {
    result = CConfirmConflictItem::Copy(
               (struct CONFIRM_CONFLICT_ITEM *)(v5 + this[3]),
               (const struct CONFIRM_CONFLICT_ITEM *)(v5 + a3));
    if ( result < 0 )
      break;
    v5 += 24;
  }
  while ( v5 < 0x30 );
  return result;
}
