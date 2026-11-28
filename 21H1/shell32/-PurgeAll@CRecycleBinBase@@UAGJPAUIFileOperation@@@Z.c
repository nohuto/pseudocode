/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960
 * Callers:
 *     <none>
 * Callees:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796 (-NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z @ 0x69C53E81 (-_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z.c)
 */

int __stdcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2)
{
  int v2; // esi
  void *v3; // eax
  struct _WIN32_FIND_DATAW v5; // [esp+10h] [ebp-294h] BYREF
  _BYTE v6[24]; // [esp+260h] [ebp-44h] BYREF
  int v7; // [esp+278h] [ebp-2Ch]
  LPVOID pv; // [esp+27Ch] [ebp-28h]
  HANDLE v9[2]; // [esp+280h] [ebp-24h] BYREF
  CRecycleBinBase *v10; // [esp+288h] [ebp-1Ch]
  int v11; // [esp+28Ch] [ebp-18h]
  int v12; // [esp+290h] [ebp-14h]
  int v13; // [esp+2A0h] [ebp-4h]

  v2 = -2147024809;
  if ( a2 )
  {
    v2 = CRecycleBinBase::_ValidateRecycleBin(this);
    if ( v2 >= 0 )
    {
      v12 = -1;
      v9[0] = &CRecycleBinBaseEnum::`vftable';
      v9[1] = HANDLE_FLAG_INHERIT;
      v10 = this;
      v11 = 64;
      _InterlockedIncrement((volatile signed __int32 *)this + 23);
      v13 = 1;
      v7 = 0;
      pv = 0;
      while ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)v9, (struct RecycleDataV2 *)v6, &v5) >= 0 )
        CRecycleBinBase::_AddPurgeItem(this, v5.cFileName, a2);
      LOBYTE(v13) = 2;
      v3 = pv;
      pv = 0;
      CoTaskMemFree(v3);
      v9[0] = &CRecycleBinBaseEnum::`vftable';
      CRecycleBinBaseEnum::Reset(v9);
      if ( v10 )
        CRecycleBinBase::Release(v10);
    }
  }
  return v2;
}
