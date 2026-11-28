/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x69A50F4C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265 (-_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __thiscall CDefView::_ReportDevirtualizationSQMData(_DWORD *this, int a2)
{
  unsigned int v2; // esi
  _DWORD **v3; // ecx
  int result; // eax
  int v5; // edi
  unsigned int v6; // ebx
  _DWORD **v7; // ecx
  unsigned int v8; // [esp+10h] [ebp-40h] BYREF
  unsigned int v9; // [esp+14h] [ebp-3Ch] BYREF
  int v10; // [esp+18h] [ebp-38h]
  void *v11; // [esp+1Ch] [ebp-34h] BYREF
  _DWORD v12[11]; // [esp+20h] [ebp-30h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v2 = (unsigned int)this;
  v9 = (unsigned int)this;
  v3 = (_DWORD **)this[162];
  result = -1;
  v5 = 0;
  v10 = -1;
  v6 = 0;
  if ( v3 )
  {
    IShellItemArray_GetEstimatedCount(v3);
    v11 = 0;
    v13 = 0;
    if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v2 + 648))(
           ***(_DWORD ***)(v2 + 648),
           *(_DWORD *)(v2 + 648),
           &_GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v11) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           &v8) >= 0 )
    {
      v6 = v8;
      v5 = 1;
    }
    v13 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
    result = v10;
    v2 = v9;
  }
  v7 = *(_DWORD ***)(v2 + 644);
  if ( v7 )
  {
    if ( result == -1 )
    {
      IShellItemArray_GetEstimatedCount(v7);
      v7 = *(_DWORD ***)(v2 + 644);
    }
    v11 = 0;
    v13 = 1;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v7)(
           **v7,
           v7,
           &_GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v11) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           &v9) >= 0 )
    {
      v6 += v9;
      v5 |= 2u;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
    result = v10;
  }
  if ( v5 )
  {
    if ( result != -1 )
    {
      v12[1] = result;
      v12[5] = a2;
      v12[0] = 1;
      v12[3] = v6;
      v12[2] = 1;
      v12[4] = 1;
      v12[7] = v5;
      v12[6] = 1;
      return WinSqmAddToStream(0, 5233, 4, v12);
    }
  }
  return result;
}
