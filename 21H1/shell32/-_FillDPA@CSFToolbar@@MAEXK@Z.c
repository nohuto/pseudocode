/*
 * XREFs of ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0
 * Callers:
 *     ?_FillDPA@CMenuSFToolbar@@MAEXK@Z @ 0x69CE4100 (-_FillDPA@CMenuSFToolbar@@MAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CTaskLock@@QAEJXZ @ 0x69C0C775 (-Release@CTaskLock@@QAEJXZ.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_GetLock@CSFToolbar@@IAEJPAPAVCMNLock@@@Z @ 0x69CD9A2F (-_GetLock@CSFToolbar@@IAEJPAPAVCMNLock@@@Z.c)
 *     ?AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8A14 (-AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z.c)
 */

void __thiscall CSFToolbar::_FillDPA(CSFToolbar *this, void *a2)
{
  int *v3; // eax
  int v4; // eax
  struct _DPA *v5; // ebx
  struct CMNLock *v6; // [esp+0h] [ebp-34h]
  struct MNITEM *v7; // [esp+4h] [ebp-30h]
  IShellTaskScheduler v8; // [esp+10h] [ebp-24h] BYREF
  void *v9; // [esp+14h] [ebp-20h]
  int v10; // [esp+18h] [ebp-1Ch]
  void *v11; // [esp+1Ch] [ebp-18h]
  CTaskLock *v12; // [esp+20h] [ebp-14h] BYREF
  void *ppv; // [esp+24h] [ebp-10h] BYREF
  _BYTE v14[4]; // [esp+28h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 38) )
  {
    if ( (*((_DWORD *)this + 62) & 0x1000000) != 0 )
    {
      if ( *((_DWORD *)this + 39)
        || (CoCreateInstance(
              &CLSID_ShellTaskScheduler,
              0,
              1u,
              &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
              (LPVOID *)this + 39),
            *((_DWORD *)this + 39)) )
      {
        if ( CSFToolbar::_GetLock(this, &v12) >= 0 )
        {
          v10 = *((_DWORD *)this + 37);
          v11 = 0;
          if ( IUnknown_GetSite((IUnknown *)this, &_GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
            v11 = ppv;
          ++*((_DWORD *)this + 63);
          v9 = a2;
          v8.lpVtbl = (struct IShellTaskSchedulerVtbl *)*((_DWORD *)this + 63);
          AddMNEnumTask(&v8, v6, v7);
          CTaskLock::Release(v12);
          SafeRelease<IUnknown>((ElementWrapper **)&ppv);
        }
      }
    }
    else
    {
      v3 = (int *)*((_DWORD *)this + 49);
      if ( v3 )
        v4 = *v3;
      else
        v4 = 12;
      v5 = DPA_Create(v4);
      if ( v5 )
      {
        if ( !(*(int (__thiscall **)(CSFToolbar *, void *, CTaskLock **))(*(_DWORD *)this + 76))(this, a2, &v12) )
        {
          while ( !(*(int (__thiscall **)(_DWORD, CTaskLock *, int, void **, _BYTE *))(*(_DWORD *)v12 + 12))(
                     *(_DWORD *)(*(_DWORD *)v12 + 12),
                     v12,
                     1,
                     &ppv,
                     v14) )
          {
            if ( !OrderList_Append((int)ppv, v5, (struct _DPA *)0xFFFFFFFF, v6, (int)v7) )
              CoTaskMemFree(ppv);
          }
          (*(void (__thiscall **)(_DWORD, CTaskLock *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        CSFToolbar::_FilterAndMergeDPA(this, v5, *((struct _DPA **)this + 49));
        (*(void (__thiscall **)(CSFToolbar *, struct _DPA *, _DWORD))(*(_DWORD *)this + 52))(
          this,
          v5,
          *((_DWORD *)this + 49));
        DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
      }
    }
  }
}
