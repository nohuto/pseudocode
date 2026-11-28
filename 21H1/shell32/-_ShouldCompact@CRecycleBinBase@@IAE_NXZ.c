/*
 * XREFs of ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F
 * Callers:
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 * Callees:
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z @ 0x69C53769 (-NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z.c)
 */

char __thiscall CRecycleBinBase::_ShouldCompact(CRecycleBinBase *this)
{
  __int64 v2; // kr00_8
  bool v3; // cf
  bool v4; // cc
  char v5; // bl
  unsigned __int64 v7; // [esp+10h] [ebp-2Ch] BYREF
  HANDLE v8[2]; // [esp+18h] [ebp-24h] BYREF
  CRecycleBinBase *v9; // [esp+20h] [ebp-1Ch]
  int v10; // [esp+24h] [ebp-18h]
  int v11; // [esp+28h] [ebp-14h]
  int v12; // [esp+38h] [ebp-4h]

  v11 = -1;
  v8[0] = &CRecycleBinBaseEnum::`vftable';
  HIDWORD(v7) = 0;
  v8[1] = HANDLE_FLAG_INHERIT;
  v9 = this;
  v10 = 64;
  _InterlockedIncrement((volatile signed __int32 *)this + 23);
  v12 = 0;
  v2 = 0LL;
  while ( CRecycleBinBaseEnum::NextSizeData((CRecycleBinBaseEnum *)v8, &v7) >= 0 )
  {
    v2 += v7;
    v3 = HIDWORD(v2) < *((_DWORD *)this + 13);
    v4 = HIDWORD(v2) <= *((_DWORD *)this + 13);
    if ( HIDWORD(v2) >= *((_DWORD *)this + 13) )
    {
      if ( HIDWORD(v2) > *((_DWORD *)this + 13) )
        goto LABEL_7;
      if ( (unsigned int)v2 > *((_DWORD *)this + 12) )
        break;
    }
  }
  v3 = HIDWORD(v2) < *((_DWORD *)this + 13);
  v4 = HIDWORD(v2) <= *((_DWORD *)this + 13);
LABEL_7:
  v5 = 1;
  if ( v3 || v4 && (unsigned int)v2 <= *((_DWORD *)this + 12) )
    v5 = 0;
  v8[0] = &CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset(v8);
  if ( v9 )
    CRecycleBinBase::Release(v9);
  return v5;
}
