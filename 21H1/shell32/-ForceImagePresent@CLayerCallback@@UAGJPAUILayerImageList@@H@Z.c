/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UAGJPAUILayerImageList@@H@Z @ 0x698CC350
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  struct ILayerImageList *v3; // ebx
  int v4; // edi
  int v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  _RTL_CRITICAL_SECTION *v7; // eax
  int StockImageIndex; // ebx
  enum SHSTOCKICONID v10; // [esp+0h] [ebp-30h]
  unsigned int v11; // [esp+10h] [ebp-20h]
  void *v12; // [esp+18h] [ebp-18h] BYREF
  void *v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v3 = a2;
  v4 = -1;
  v11 = -1;
  v13[0] = 0;
  v14 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, struct ILayerImageList *, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         0,
         &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         v13);
  if ( v5 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v5 = -2147467259;
    else
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v13[0] + 148))(
             *(_DWORD *)(*(_DWORD *)v13[0] + 148),
             v13[0],
             a3,
             0);
    if ( v5 < 0 )
    {
      v12 = 0;
      LOBYTE(v14) = 1;
      v5 = (*(int (__thiscall **)(_DWORD, struct ILayerImageList *, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             1,
             &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v12);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v12 + 148))(
               *(_DWORD *)(*(_DWORD *)v12 + 148),
               v12,
               a3,
               0);
        if ( v5 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(v10);
          if ( StockImageIndex == -1 )
          {
            v5 = -2147467259;
          }
          else
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v13[0] + 148))(
                   *(_DWORD *)(*(_DWORD *)v13[0] + 148),
                   v13[0],
                   StockImageIndex,
                   0);
            if ( v5 >= 0 )
            {
              v4 = StockImageIndex;
              v11 = a3;
            }
          }
          v3 = a2;
        }
      }
      LOBYTE(v14) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
    }
    else
    {
      v4 = a3;
    }
    if ( v5 < 0 )
    {
      if ( v13[0] )
      {
        v4 = Shell_GetStockImageIndex(v10);
        if ( v4 == -1 )
        {
          v5 = -2147467259;
          goto LABEL_10;
        }
        v5 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v13[0] + 148))(
               *(_DWORD *)(*(_DWORD *)v13[0] + 148),
               v13[0],
               v4,
               0);
        if ( v5 < 0 )
          goto LABEL_10;
      }
      if ( v5 < 0 )
        goto LABEL_10;
    }
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v6);
    if ( this[2] == g_pIconCache )
      v5 = (*(int (__thiscall **)(_DWORD, struct ILayerImageList *, unsigned int, int, unsigned int))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             v3,
             a3,
             v4,
             v11);
    else
      v5 = -2147467259;
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v7);
  }
LABEL_10:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
  return v5;
}
