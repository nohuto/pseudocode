/*
 * XREFs of ?_RefreshCachedValues@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B2908C
 * Callers:
 *     ?RefreshCache@COperationStatusTileCache@@QAEJ_N@Z @ 0x69B202B6 (-RefreshCache@COperationStatusTileCache@@QAEJ_N@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B269E9 (-_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall COperationStatusTileCache::_RefreshCachedValues(_DWORD *this, char a2)
{
  int v3; // ebx
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  _DWORD v12[2]; // [esp+10h] [ebp-44h] BYREF
  _DWORD v13[2]; // [esp+18h] [ebp-3Ch] BYREF
  _DWORD v14[2]; // [esp+20h] [ebp-34h] BYREF
  _DWORD v15[2]; // [esp+28h] [ebp-2Ch] BYREF
  _DWORD v16[2]; // [esp+30h] [ebp-24h] BYREF
  unsigned int v17; // [esp+38h] [ebp-1Ch] BYREF
  int v18; // [esp+3Ch] [ebp-18h] BYREF
  unsigned int v19[4]; // [esp+40h] [ebp-14h] BYREF
  int v20; // [esp+50h] [ebp-4h]

  v3 = 0;
  if ( (a2 & 4) != 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_DWORD *)*this + 24))(
           *(_DWORD *)(*(_DWORD *)*this + 24),
           *this,
           &v17,
           v16,
           v14,
           v15,
           v13,
           v12);
    if ( v3 < 0 )
      return v3;
    v4 = v16[1];
    v5 = v17;
    this[17] |= 4u;
    this[18] |= 4u;
    this[5] = v4;
    this[6] = v15[0];
    this[7] = v15[1];
    this[12] = v14[0];
    this[13] = v14[1];
    this[10] = v13[0];
    v6 = v13[1];
    this[2] = v5;
    v7 = v18;
    this[11] = v6;
    v8 = v12[0];
    this[3] = v7;
    v9 = v16[0];
    this[8] = v8;
    v10 = v12[1];
    this[4] = v9;
    this[9] = v10;
  }
  if ( (a2 & 1) != 0 )
  {
    v19[0] = 0;
    v20 = 1;
    v18 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(*(_DWORD *)*this + 16))(
           *(_DWORD *)(*(_DWORD *)*this + 16),
           *this,
           v19,
           &v18);
    if ( v3 >= 0 )
    {
      ATL::AtlComPtrAssign(this + 14, v19[0]);
      ATL::AtlComPtrAssign(this + 15, v18);
      this[17] |= 1u;
      this[18] |= 1u;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v18);
    v20 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v19);
  }
  if ( v3 >= 0 && (a2 & 2) != 0 )
  {
    v19[0] = 0;
    v20 = 2;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*this + 20))(
           *(_DWORD *)(*(_DWORD *)*this + 20),
           *this,
           v19) >= 0 )
    {
      ATL::AtlComPtrAssign(this + 16, v19[0]);
      this[17] |= 2u;
      this[18] |= 2u;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v19);
  }
  return v3;
}
