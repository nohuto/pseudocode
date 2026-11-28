/*
 * XREFs of ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z @ 0x69BA847C
 * Callers:
 *     ?Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69997192 (-Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAGJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA8030 (-GetItem@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAGJIPAUCONFIRM_CONFLIC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ @ 0x69A24D2F (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ.c)
 */

int __fastcall CConfirmConflictItem::s_Duplicate(void *a1, _DWORD *a2)
{
  int v3; // ebx
  const WCHAR *v4; // edx
  _WORD *v5; // ecx
  int v7; // eax
  const WCHAR *v8; // edx
  _WORD *v9; // ecx
  const WCHAR *v11; // edx
  _WORD *v12; // ecx
  const WCHAR *v14; // edx
  _WORD *v15; // ecx
  _BYTE v18[24]; // [esp+10h] [ebp-48h] BYREF
  void *v19; // [esp+28h] [ebp-30h]
  _DWORD *v20; // [esp+2Ch] [ebp-2Ch]
  _DWORD v21[10]; // [esp+30h] [ebp-28h] BYREF

  v20 = a2;
  v19 = a1;
  memset(v21, 0, 0x18u);
  v3 = 0;
  v21[9] = 0;
  v21[0] = *a2;
  (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v21[0] + 4))(*(_DWORD *)(*(_DWORD *)v21[0] + 4), v21[0]);
  v4 = (const WCHAR *)a2[1];
  if ( v4 )
  {
    v5 = (_WORD *)a2[1];
    while ( *v5++ )
      ;
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - (v4 + 1), v5 - (v4 + 1), (char **)&v21[1]);
    v7 = 0;
  }
  else
  {
    v7 = 0;
    v21[1] = 0;
  }
  if ( v3 >= 0 )
  {
    v8 = (const WCHAR *)a2[2];
    if ( v8 )
    {
      v9 = (_WORD *)a2[2];
      while ( *v9++ )
        ;
      v3 = _AllocStringWorker<CTCoAllocPolicy>(v8, v9 - (v8 + 1), v9 - (v8 + 1), (char **)&v21[2]);
      v7 = 0;
    }
    else
    {
      v21[2] = 0;
      v3 = 0;
    }
    if ( v3 >= 0 )
    {
      v11 = (const WCHAR *)a2[3];
      if ( v11 )
      {
        v12 = (_WORD *)a2[3];
        while ( *v12++ )
          ;
        v3 = _AllocStringWorker<CTCoAllocPolicy>(v11, v12 - (v11 + 1), v12 - (v11 + 1), (char **)&v21[3]);
        v7 = 0;
      }
      else
      {
        v21[3] = 0;
        v3 = 0;
      }
      if ( v3 >= 0 )
      {
        v14 = (const WCHAR *)a2[4];
        if ( v14 )
        {
          v15 = (_WORD *)a2[4];
          while ( *v15++ )
            ;
          v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v15 - (v14 + 1), v15 - (v14 + 1), (char **)&v21[4]);
        }
        else
        {
          v21[4] = 0;
        }
        v3 = v7;
        if ( v7 >= 0 )
        {
          v21[5] = a2[5];
          qmemcpy(v18, v21, sizeof(v18));
          memset(v21, 0, 0x18u);
          qmemcpy(v19, v18, 0x18u);
        }
      }
    }
  }
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(v21);
  return v3;
}
