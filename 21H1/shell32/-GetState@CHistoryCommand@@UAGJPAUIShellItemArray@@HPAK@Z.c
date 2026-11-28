/*
 * XREFs of ?GetState@CHistoryCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     _SHIsTimewarpEnabledForPath@8 @ 0x69CBA211 (_SHIsTimewarpEnabledForPath@8.c)
 */

int __stdcall CHistoryCommand::GetState(CHistoryCommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int EstimatedCount; // edi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, LPVOID *); // edi
  int v8; // [esp+14h] [ebp-24h]
  _BYTE v9[4]; // [esp+18h] [ebp-20h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+20h] [ebp-18h] BYREF
  void *v12[4]; // [esp+24h] [ebp-14h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  EstimatedCount = 0;
  *a4 = 1;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
    if ( EstimatedCount >= 0 && v11 == 1 )
    {
      EstimatedCount = -2147483638;
      if ( a3 )
      {
        EstimatedCount = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                           a2->lpVtbl->GetCount,
                           a2,
                           &v11);
        if ( EstimatedCount >= 0 && v11 == 1 )
        {
          v12[0] = 0;
          v13 = 0;
          EstimatedCount = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, void **))a2->lpVtbl->GetItemAt)(
                             a2->lpVtbl->GetItemAt,
                             a2,
                             0,
                             v12);
          if ( EstimatedCount >= 0
            && !(*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)v12[0] + 24))(
                  *(_DWORD *)(*(_DWORD *)v12[0] + 24),
                  v12[0],
                  64,
                  v9) )
          {
            pv = 0;
            LOBYTE(v13) = 1;
            v5 = v12[0];
            v6 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v12[0] + 20);
            CoTaskMemFree(0);
            EstimatedCount = v6(v6, v5, -2147123200, &pv);
            if ( EstimatedCount >= 0 )
            {
              EstimatedCount = SHIsTimewarpEnabledForPath((LPCWSTR)pv);
              if ( EstimatedCount >= 0 )
              {
                if ( v8 )
                  *a4 = 0;
              }
            }
            LOBYTE(v13) = 2;
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
        }
      }
    }
  }
  return EstimatedCount;
}
