/*
 * XREFs of ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC
 * Callers:
 *     ?GetItemCount@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53530 (-GetItemCount@CRecycleBinBase@@UAGJPA_K@Z.c)
 *     ?GetUsedSpace@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53650 (-GetUsedSpace@CRecycleBinBase@@UAGJPA_K@Z.c)
 * Callees:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796 (-NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRecycleBinBase::_CountItemsAndSpace(CRecycleBinBase *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 *v4; // edi
  unsigned __int64 *v5; // esi
  int result; // eax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  unsigned int v10; // kr00_4
  void *v11; // eax
  int v12; // [esp+18h] [ebp-54h]
  unsigned int v13; // [esp+1Ch] [ebp-50h]
  unsigned int v14; // [esp+20h] [ebp-4Ch]
  unsigned int v15; // [esp+24h] [ebp-48h]
  _BYTE v16[8]; // [esp+28h] [ebp-44h] BYREF
  __int64 v17; // [esp+30h] [ebp-3Ch]
  int v18; // [esp+40h] [ebp-2Ch]
  LPVOID pv; // [esp+44h] [ebp-28h]
  HANDLE v20[2]; // [esp+48h] [ebp-24h] BYREF
  CRecycleBinBase *v21; // [esp+50h] [ebp-1Ch]
  int v22; // [esp+54h] [ebp-18h]
  int v23; // [esp+58h] [ebp-14h]
  int v24; // [esp+68h] [ebp-4h]

  v4 = a2;
  v5 = a3;
  result = CRecycleBinBase::_ValidateRecycleBin(this);
  v12 = result;
  if ( result >= 0 )
  {
    v23 = -1;
    v20[0] = &CRecycleBinBaseEnum::`vftable';
    v20[1] = HANDLE_FLAG_INHERIT;
    v21 = this;
    v22 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 23);
    v24 = 1;
    v7 = 0;
    v15 = 0;
    v14 = 0;
    v13 = 0;
    v18 = 0;
    pv = 0;
    if ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)v20, (struct RecycleDataV2 *)v16, 0) >= 0 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        v10 = v9 + 1;
        v14 = (__PAIR64__(v14, v9++) + 1) >> 32;
        v8 = (v17 + __PAIR64__(v8, v7)) >> 32;
        v7 += v17;
      }
      while ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)v20, (struct RecycleDataV2 *)v16, 0) >= 0 );
      v15 = v10;
      v4 = a2;
      v13 = v8;
      v5 = a3;
    }
    if ( v4 )
    {
      *(_DWORD *)v4 = v15;
      *((_DWORD *)v4 + 1) = v14;
    }
    if ( v5 )
    {
      *(_DWORD *)v5 = v7;
      *((_DWORD *)v5 + 1) = v13;
    }
    LOBYTE(v24) = 2;
    v11 = pv;
    pv = 0;
    CoTaskMemFree(v11);
    v20[0] = &CRecycleBinBaseEnum::`vftable';
    CRecycleBinBaseEnum::Reset(v20);
    if ( v21 )
      CRecycleBinBase::Release(v21);
    return v12;
  }
  return result;
}
