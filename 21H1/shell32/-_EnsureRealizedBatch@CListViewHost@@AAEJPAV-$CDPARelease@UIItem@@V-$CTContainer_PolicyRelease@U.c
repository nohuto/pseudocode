/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AAEJPAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69C047D0
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94 (-_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDPAReleas.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::_EnsureRealizedBatch(struct IUnknown **this, HDPA *a2)
{
  int v3; // esi
  int v4; // ebx
  int v5; // edi
  int v6; // eax
  HWND v7; // ecx
  INT_PTR v9; // [esp-4h] [ebp-48h]
  HCURSOR v10[2]; // [esp+10h] [ebp-34h] BYREF
  struct IUnknown **v11; // [esp+18h] [ebp-2Ch]
  void *Ptr; // [esp+1Ch] [ebp-28h]
  HDPA *v13; // [esp+20h] [ebp-24h]
  int v14; // [esp+24h] [ebp-20h]
  int v15; // [esp+28h] [ebp-1Ch]
  HWND phwnd; // [esp+2Ch] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+30h] [ebp-14h] BYREF

  v11 = this;
  v3 = 0;
  v13 = a2;
  v15 = 0;
  if ( *a2 )
    v4 = *(_DWORD *)*a2;
  else
    v4 = 0;
  if ( v4 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v10, this[1]);
    ppvOut[4] = (void *)1;
    phwnd = 0;
    ppvOut[0] = 0;
    IUnknown_QueryService(
      this[1],
      (const GUID *const)&SID_STopLevelBrowser,
      &_GUID_000214e2_0000_0000_c000_000000000046,
      ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut[0], &phwnd);
    v5 = 0;
    v6 = 0;
    v14 = 0;
    do
    {
      if ( v6 >= v4 )
        break;
      LODWORD(v9) = v6;
      Ptr = g_pfn_DPA_GetPtr(*v13, v9);
      if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)Ptr + 28))(*(_DWORD *)(*(_DWORD *)Ptr + 28), Ptr) )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)Ptr + 32))(
               *(_DWORD *)(*(_DWORD *)Ptr + 32),
               Ptr,
               0,
               0);
        v15 = v3;
        if ( v3 >= 0 && ++v5 == 200 )
        {
          v7 = phwnd;
          v5 = 0;
          if ( !phwnd )
            v7 = (HWND)v11[121];
          UpdateWindow(v7);
        }
      }
      else
      {
        v3 = v15;
      }
      v6 = ++v14;
    }
    while ( v3 >= 0 );
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
    CAutoWaitCursor::~CAutoWaitCursor(v10);
  }
  return v3;
}
