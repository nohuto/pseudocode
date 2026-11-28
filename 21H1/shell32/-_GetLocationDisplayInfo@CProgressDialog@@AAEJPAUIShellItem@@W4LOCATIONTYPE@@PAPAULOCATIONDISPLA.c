/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z @ 0x69BC0AC0 (-UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AAEJXZ @ 0x69BC3F27 (-_UpdateItemName@CProgressDialog@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x69BC3E78 (-_UpdateDisplayPathFlag@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 */

int __thiscall CProgressDialog::_GetLocationDisplayInfo(_DWORD *this, IUnknown *a2, int a3, LOCATIONDISPLAYINFO **a4)
{
  _DWORD *v5; // edx
  void *v6; // eax
  void *v7; // eax
  int v8; // eax
  HANDLE ProcessHeap; // eax
  LOCATIONDISPLAYINFO *v10; // eax
  LOCATIONDISPLAYINFO *v11; // edi
  IUnknown *v12; // ecx
  unsigned int v13; // ecx
  int v14; // esi
  int v15; // eax
  int **v16; // ebx
  struct IShellItem *v17; // ecx
  void *v19; // ecx
  SIZE_T v20; // [esp-4h] [ebp-48h]
  const struct _GUID *v21; // [esp+0h] [ebp-44h]
  void **v22; // [esp+4h] [ebp-40h]
  char v23[12]; // [esp+10h] [ebp-34h] BYREF
  LOCATIONDISPLAYINFO **v24; // [esp+1Ch] [ebp-28h]
  int v25; // [esp+20h] [ebp-24h]
  IUnknown **ppunk; // [esp+24h] [ebp-20h]
  char v27[4]; // [esp+28h] [ebp-1Ch] BYREF
  void *v28; // [esp+2Ch] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+30h] [ebp-14h] BYREF
  int v30; // [esp+40h] [ebp-4h]

  v5 = 0;
  v24 = a4;
  punk[0] = a2;
  *a4 = 0;
  ppunk = 0;
  v28 = (void *)1;
  if ( a3 == 1 )
  {
    v7 = (void *)this[34];
    v5 = this + 48;
    ppunk = (IUnknown **)(this + 48);
    v28 = v7;
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v6 = (void *)this[35];
  v5 = this + 49;
  ppunk = (IUnknown **)(this + 49);
  v28 = v6;
LABEL_6:
  if ( *v5 )
  {
    v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int, char *))a2->__vftable[2].AddRef)(
           a2->__vftable[2].AddRef,
           a2,
           *v5,
           0x10000000,
           v27);
    goto LABEL_9;
  }
LABEL_8:
  v8 = -2147467259;
LABEL_9:
  if ( !v8 )
    return 1;
  LODWORD(v20) = 8;
  ProcessHeap = GetProcessHeap();
  v10 = (LOCATIONDISPLAYINFO *)HeapAlloc(ProcessHeap, 8u, v20);
  v11 = v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
    _CxxThrowException(v19, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v12 = punk[0];
  *(_DWORD *)v10 = 0;
  *((_DWORD *)v10 + 1) = 0;
  v14 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LOCATIONDISPLAYINFO *))v12->__vftable[1].Release)(
          v12->__vftable[1].Release,
          v12,
          -2146959359,
          v10);
  v25 = v14;
  if ( v14 >= 0 )
  {
    if ( a3 == 3
      || v28
      || ((CProgressDialog::_UpdateDisplayPathFlag(this, punk[0], a3), a3 != 1) ? (v15 = this[35]) : (v15 = this[34]),
          v15) )
    {
      v16 = (int **)punk[0];
    }
    else
    {
      v28 = 0;
      v30 = 0;
      v16 = (int **)punk[0];
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk[0]->QueryInterface)(
             punk[0]->QueryInterface,
             punk[0],
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v28) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, IUnknown **))(*(_DWORD *)v28 + 80))(
             *(_DWORD *)(*(_DWORD *)v28 + 80),
             v28,
             &PKEY_Volume_IsRoot,
             punk) >= 0
        && punk[0] )
      {
        v14 = v25;
      }
      else
      {
        punk[0] = 0;
        LOBYTE(v30) = 1;
        if ( GetUnaliasedItem(v16, v17, (struct IBindCtx *)punk, v21, v22) < 0 )
          ATL::AtlComPtrAssign(punk, (int)v16);
        v14 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, char *))punk[0]->__vftable[1].Release)(
                punk[0]->__vftable[1].Release,
                punk[0],
                -2147172352,
                (char *)v11 + 4);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v28);
    }
    if ( v14 >= 0 )
    {
      *v24 = v11;
      v11 = 0;
      if ( a3 == 3 )
        return v14;
      IUnknown_Set(ppunk, (IUnknown *)v16);
    }
  }
  if ( v11 )
    LOCATIONDISPLAYINFO::`scalar deleting destructor'(v11, v13);
  return v14;
}
