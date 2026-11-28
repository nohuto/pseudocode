/*
 * XREFs of ?_RemoveTrailingSeparators@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA413
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CTypeAheadFramework::_RemoveTrailingSeparators(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v2; // ebx
  char v3; // al
  signed int v4; // edi
  unsigned int v6; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8; // [esp+18h] [ebp-14h] BYREF
  char v9; // [esp+1Fh] [ebp-Dh]
  int v10; // [esp+28h] [ebp-4h]

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v7);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v9 = 0;
    v4 = v7 - 1;
    do
    {
      if ( v3 || v4 < 0 )
        break;
      v8 = 0;
      v10 = 0;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, signed int, GUID *, void **))a2->lpVtbl->GetAt)(
             a2->lpVtbl->GetAt,
             a2,
             v4,
             &_GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v8) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 32))(
             *(_DWORD *)(*(_DWORD *)v8 + 32),
             v8,
             &v6) >= 0
        && v6 )
      {
        v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT), struct IObjectCollection *, signed int))a2->lpVtbl->RemoveObjectAt)(
               a2->lpVtbl->RemoveObjectAt,
               a2,
               v4);
      }
      else
      {
        v9 = 1;
      }
      v10 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
      v3 = v9;
      --v4;
    }
    while ( v2 >= 0 );
  }
  return v2;
}
