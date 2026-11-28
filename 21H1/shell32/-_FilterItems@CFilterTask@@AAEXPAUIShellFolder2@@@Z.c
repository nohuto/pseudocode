/*
 * XREFs of ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UAGJXZ @ 0x69C29430 (-InternalResumeRT@CFilterTask@@UAGJXZ.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?FlagsFromItemKeyAndStore@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69C0C36C (-FlagsFromItemKeyAndStore@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     ?_AddFilterRecord@CFilterTask@@AAEJPBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x69C2A419 (-_AddFilterRecord@CFilterTask@@AAEJPBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70 (-_FilterItem@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInf.c)
 *     ?_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2BD5F (-_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 */

void __thiscall CFilterTask::_FilterItems(CFilterTask *this, struct IShellFolder2 *a2)
{
  int *v3; // eax
  _DWORD *v4; // eax
  int v5; // eax
  int v6; // ebx
  PVOID ItemPtr; // eax
  int v8; // ecx
  PVOID v9; // esi
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  int *v13; // eax
  struct _DSA *v14; // ecx
  int v15; // eax
  int v16; // ebx
  PVOID v17; // eax
  int v18; // ecx
  PVOID v19; // esi
  int v20; // eax
  _DWORD *v21; // esi
  struct _DSA *v22; // ecx
  int v23; // eax
  void *pitem; // [esp+Ch] [ebp-10h] BYREF
  void *v25; // [esp+10h] [ebp-Ch] BYREF
  int v26; // [esp+14h] [ebp-8h]
  int i; // [esp+18h] [ebp-4h]

  v3 = (int *)*((_DWORD *)this + 12);
  if ( v3 )
    v26 = *v3;
  else
    v26 = 0;
  if ( (*((_BYTE *)this + 72) & 3) != 0 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 11);
    v5 = v4 ? *v4 : 0;
    v6 = 0;
    for ( i = v5; v6 < i; ++v6 )
    {
      if ( CRunnableTask::ShouldContinue(this) < 0 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), v6);
      v8 = *((_DWORD *)this + 13);
      v9 = ItemPtr;
      pitem = ItemPtr;
      v10 = FlagsFromItemKeyAndStore(v8, (int)ItemPtr);
      v11 = (*((_BYTE *)this + 72) & 2) == 0;
      v25 = (void *)v10;
      if ( !v11 || (v10 & 0x10000) != 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, PVOID, int))(**((_DWORD **)this + 13) + 44))(
          *(_DWORD *)(**((_DWORD **)this + 13) + 44),
          *((_DWORD *)this + 13),
          v9,
          0x10000);
        v12 = _FilterItem(
                *((int **)this + 13),
                (struct IItemFilter *)pitem,
                (struct IItemStore *)a2,
                *((struct tagITEMKEY **)this + 15),
                *((struct IItemStore **)this + 14),
                (struct IShellFolder2 *)this + 2,
                (((*((_BYTE *)this + 72) & 8) != 0) & _bittest((const signed __int32 *)&v25, 0x10u)) != 0,
                *((_DWORD *)this + 19));
        if ( (v12 & 2) != 0 && CFilterTask::_AddFilterRecord((HDSA *)this, pitem, 1879048194, v12) >= 0 )
        {
          if ( g_pfn_DSA_InsertItem(*((HDSA *)this + 12), 0x7FFFFFFF, pitem) == -1 )
          {
            v14 = (struct _DSA *)*((_DWORD *)this + 20);
            if ( v14 )
              v15 = *(_DWORD *)v14;
            else
              v15 = 0;
            DSA_DeleteItem(v14, v15 - 1);
          }
          else
          {
            DSA_DeleteItem(*((HDSA *)this + 11), v6);
            v13 = (int *)*((_DWORD *)this + 11);
            --v6;
            if ( v13 )
              i = *v13;
            else
              i = 0;
          }
        }
      }
      CFilterTask::_PostIncrResult(this, a2);
    }
  }
  if ( (*((_BYTE *)this + 72) & 5) != 0 )
  {
    v16 = v26;
    while ( --v16 >= 0 && CRunnableTask::ShouldContinue(this) >= 0 )
    {
      v17 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 12), v16);
      v18 = *((_DWORD *)this + 13);
      v19 = v17;
      v25 = v17;
      v20 = FlagsFromItemKeyAndStore(v18, (int)v17);
      pitem = (void *)v20;
      if ( (v20 & 0x20000000) == 0
        && ((v20 & 0x40000000) == 0 || (*((_BYTE *)this + 72) & 8) != 0 && (v20 & 0x10000) != 0)
        && ((*((_BYTE *)this + 72) & 4) != 0 || (v20 & 0x10000) != 0) )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, PVOID, int))(**((_DWORD **)this + 13) + 44))(
          *(_DWORD *)(**((_DWORD **)this + 13) + 44),
          *((_DWORD *)this + 13),
          v19,
          0x10000);
        v21 = v25;
        if ( (_FilterItem(
                *((int **)this + 13),
                (struct IItemFilter *)v25,
                (struct IItemStore *)a2,
                *((struct tagITEMKEY **)this + 15),
                *((struct IItemStore **)this + 14),
                (struct IShellFolder2 *)this + 2,
                (((*((_BYTE *)this + 72) & 8) != 0) & _bittest((const signed __int32 *)&pitem, 0x10u)) != 0,
                *((_DWORD *)this + 19)) & 2) == 0
          && CFilterTask::_AddFilterRecord((HDSA *)this, v21, 1879048194, 0) >= 0 )
        {
          if ( g_pfn_DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, v21) == -1 )
          {
            v22 = (struct _DSA *)*((_DWORD *)this + 20);
            if ( v22 )
              v23 = *(_DWORD *)v22;
            else
              v23 = 0;
            DSA_DeleteItem(v22, v23 - 1);
          }
          else
          {
            DSA_DeleteItem(*((HDSA *)this + 12), v16);
          }
        }
      }
      CFilterTask::_PostIncrResult(this, a2);
    }
  }
}
