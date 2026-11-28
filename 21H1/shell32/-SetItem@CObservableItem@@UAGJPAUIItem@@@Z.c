/*
 * XREFs of ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemSink@@$$QAPAVCObservableItem@@@Z @ 0x69BC6646 (--$MakeAndInitialize@VCObservableItemSink@@V1@PAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAP.c)
 *     ?IsItemAGroup@@YGJPAUIItem@@@Z @ 0x69BCA191 (-IsItemAGroup@@YGJPAUIItem@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AAEJXZ @ 0x69BCDEE5 (-_SendItemChangedNotification@CObservableItem@@AAEJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 */

int __stdcall CObservableItem::SetItem(CObservableItem *this, struct IItem *a2)
{
  int *v2; // ebx
  int v3; // eax
  int v4; // edx
  int v5; // esi
  int *v6; // edi
  CObservableItem *v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch]
  void *v10; // [esp+14h] [ebp-8h]
  char *v11; // [esp+18h] [ebp-4h]

  v10 = a2;
  v2 = (int *)((char *)this + 72);
  if ( !*((_DWORD *)this + 18) )
  {
    v11 = (char *)this + 100;
LABEL_7:
    v9 = *v2;
    Microsoft::WRL::ComPtr<IShellItem>::operator=(v2, (int)v10);
    if ( v9 && !IsItemAGroup(v10) )
      CObservableItem::_TryRealizeItemsGroup((CObservableItem *)((char *)this - 4));
    v6 = (int *)((char *)this + 80);
    v8 = (CObservableItem *)((char *)this - 4);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 20);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
           (int *)this + 20,
           (int *)&v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)*v2 + 48))(
             *(_DWORD *)(*(_DWORD *)*v2 + 48),
             *v2,
             *v6,
             v11);
      if ( v5 < 0 )
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
      else
        v5 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v10 + 32))(
               *(_DWORD *)(*(_DWORD *)v10 + 32),
               v10,
               1,
               0);
    }
    if ( !v9 )
      CObservableItem::_SendItemChangedNotification(v8);
    return v5;
  }
  v3 = *((_DWORD *)this + 20);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 28) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 20);
  }
  v4 = *((_DWORD *)this + 25);
  v11 = (char *)this + 100;
  if ( !v4 )
    goto LABEL_7;
  v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)*v2 + 52))(*(_DWORD *)(*(_DWORD *)*v2 + 52), *v2, v4);
  *((_DWORD *)this + 25) = 0;
  v11 = (char *)this + 100;
  if ( v5 >= 0 )
    goto LABEL_7;
  return v5;
}
