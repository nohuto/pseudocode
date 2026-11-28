/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z @ 0x69C5489D
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C54103 (-_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 *     ?_InitRecycleData@CRecycleBinBase@@IAEJPBG_KPAURecycleDataV2@@@Z @ 0x69C544EF (-_InitRecycleData@CRecycleBinBase@@IAEJPBG_KPAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z @ 0x69C54DA5 (-_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z.c)
 */

int __thiscall CRecycleBinBase::_PreRecycleItem(
        CRecycleBinBase *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  unsigned int v7; // ecx
  int inited; // esi
  unsigned int v9; // ecx
  void *v10; // eax
  LPVOID Buffer[11]; // [esp+18h] [ebp-30h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  v13 = 0;
  memset(Buffer, 0, 0x20u);
  inited = CRecycleBinBase::_InitRecycleData(0, a2, a4, (struct RecycleDataV2 *)Buffer);
  if ( inited >= 0 )
  {
    inited = CRecycleBinBase::_CreateRecycleItemPath(this, a2, a5, v7);
    if ( inited >= 0 )
      inited = CRecycleBinBase::_WriteRecycleData(this, a5, v9, Buffer, v9);
  }
  v13 = 1;
  v10 = Buffer[7];
  Buffer[7] = 0;
  CoTaskMemFree(v10);
  return inited;
}
