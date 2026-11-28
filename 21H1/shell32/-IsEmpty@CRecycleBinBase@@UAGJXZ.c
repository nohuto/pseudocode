/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730 (-IsEmpty@CRecycleBinManager@@UAGJXZ.c)
 * Callees:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796 (-NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v1; // ebx
  void *v3; // [esp-4h] [ebp-58h]
  _BYTE v4[24]; // [esp+10h] [ebp-44h] BYREF
  int v5; // [esp+28h] [ebp-2Ch]
  LPVOID pv; // [esp+2Ch] [ebp-28h]
  HANDLE v7[2]; // [esp+30h] [ebp-24h] BYREF
  CRecycleBinBase *v8; // [esp+38h] [ebp-1Ch]
  int v9; // [esp+3Ch] [ebp-18h]
  int v10; // [esp+40h] [ebp-14h]
  int v11; // [esp+50h] [ebp-4h]

  v1 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v1 >= 0 )
  {
    v10 = -1;
    v7[0] = &CRecycleBinBaseEnum::`vftable';
    v7[1] = HANDLE_FLAG_INHERIT;
    v8 = this;
    v9 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 23);
    v11 = 1;
    v5 = 0;
    pv = 0;
    v1 = CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)v7, (struct RecycleDataV2 *)v4, 0) >= 0;
    LOBYTE(v11) = 2;
    v3 = pv;
    pv = 0;
    CoTaskMemFree(v3);
    v7[0] = &CRecycleBinBaseEnum::`vftable';
    CRecycleBinBaseEnum::Reset(v7);
    if ( v8 )
      CRecycleBinBase::Release(v8);
  }
  return v1;
}
