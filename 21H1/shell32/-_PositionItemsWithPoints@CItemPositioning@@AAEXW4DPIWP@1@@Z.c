/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117
 * Callers:
 *     ?PositionItems@CItemPositioning@@QAEXXZ @ 0x69C08548 (-PositionItems@CItemPositioning@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DropPositionPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C09981 (-_DropPositionPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C099AE (-_DropScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_GetPoints@CItemPositioning@@AAEPAUtagPOINT@@W4DPIWP@1@@Z @ 0x69C0A2CF (-_GetPoints@CItemPositioning@@AAEPAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0B0B4 (-_PositionItems@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 */

void __thiscall CItemPositioning::_PositionItemsWithPoints(unsigned int *this, struct tagPOINT *a2)
{
  struct tagPOINT *Points; // ebx
  unsigned int v4; // ebx
  unsigned int v5; // eax
  struct tagPOINT *v6; // esi
  CItemPositioning *v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  struct tagPOINT *v10; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v11; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF

  v10 = a2;
  Points = (struct tagPOINT *)CItemPositioning::_GetPoints(this, (int)a2);
  if ( Points )
  {
    if ( v10 == (struct tagPOINT *)1 )
    {
      CItemPositioning::_DropScalePoints((CItemPositioning *)this, Points + 1);
      CItemPositioning::_DropPositionPoints((CItemPositioning *)this, Points + 1);
    }
    CItemPositioning::_PositionItems((CItemPositioning *)this, Points + 1);
    LocalFree(Points);
  }
  else
  {
    v4 = 0;
    if ( this[5]
      && (v5 = this[3], v5 <= 0xA)
      && (v10 = 0, ULongLongToULong(8LL * v5, (unsigned int *)&v12) >= 0)
      && CTLocalAllocPolicy::Alloc(64, v12, &v10, v8, v9) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, unsigned int, unsigned int *))(*(_DWORD *)*this + 52))(
        *(_DWORD *)(*(_DWORD *)*this + 52),
        *this,
        &v11);
      v6 = v10;
      if ( this[3] )
      {
        do
        {
          v6[v4].x = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 24) / -2;
          v6[v4].y = v4 * (_DWORD)v12 - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 28) / 2;
          ++v4;
        }
        while ( v4 < this[3] );
      }
      CItemPositioning::_DropScalePoints((CItemPositioning *)this, v6);
      CItemPositioning::_DropPositionPoints((CItemPositioning *)this, v6);
      CItemPositioning::_PositionItems(v7, v6);
      LocalFree(v6);
    }
    else
    {
      CItemPositioning::_PositionItems((CItemPositioning *)this, 0);
    }
  }
}
