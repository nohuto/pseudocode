/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UAGJXZ @ 0x69C974F0 (-InternalResumeRT@CRebuildSessionTask@@UAGJXZ.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IAEXXZ @ 0x698E0449 (-_LockLong@CUADBLog@@IAEXXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z @ 0x698F0E30 (-SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?Initialize@CUACount@@QAEJPAVIUASession@@@Z @ 0x69917A4C (-Initialize@CUACount@@QAEJPAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9 (-_LoadSession@CUADBLog@@IAEJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IAEJPAV?$CDPALocalMem@G@@@Z @ 0x699194DA (-_EnumCountObjects@CUADBLog@@IAEJPAV-$CDPALocalMem@G@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     ?LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996C543 (-LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 */

struct CUADBLog *__thiscall CUADBLog::_RebuildSessionSlow(CUADBLog *this)
{
  struct CUADBLog *v2; // edi
  unsigned int v3; // esi
  int v4; // ecx
  HDPA v5; // esi
  int v6; // eax
  const struct FNNRW3 *v7; // ecx
  size_t v9; // [esp-4h] [ebp-298h]
  _BYTE v10[532]; // [esp+10h] [ebp-284h] BYREF
  int v11; // [esp+224h] [ebp-70h]
  HDPA v12; // [esp+228h] [ebp-6Ch] BYREF
  CUADBLog *v13; // [esp+22Ch] [ebp-68h] BYREF
  unsigned __int16 *v14; // [esp+230h] [ebp-64h]
  _BYTE v15[92]; // [esp+234h] [ebp-60h] BYREF
  int v16; // [esp+290h] [ebp-4h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  LODWORD(v9) = 532;
  v2 = 0;
  memset(v10, 0, v9);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v2 = (struct CUADBLog *)CUASession::SetNMaxCandidate((_DWORD *)this + 291, v3++, v10);
  }
  while ( (int)v2 >= 0 );
  if ( (int)v2 >= 0 )
  {
    v12 = 0;
    v16 = 0;
    v2 = (struct CUADBLog *)CUADBLog::_EnumCountObjects(this, &v12);
    v4 = 0;
    v11 = 0;
    if ( (int)v2 >= 0 )
    {
      v5 = v12;
      do
      {
        if ( v5 )
          v6 = *(_DWORD *)v5;
        else
          v6 = 0;
        if ( v4 >= v6 )
          break;
        v13 = this;
        v14 = *(unsigned __int16 **)(*((_DWORD *)v5 + 1) + 4 * v4);
        CUACount::CUACount((CUACount *)v15);
        v2 = (struct CUADBLog *)CUACount::LoadFrom((CUACount *)v15, v7, (struct NRWINFO *)&v13);
        if ( (int)v2 >= 0 )
        {
          v2 = (struct CUADBLog *)CUACount::Initialize((CUACount *)v15, (CUADBLog *)((char *)this + 1164));
          if ( (int)v2 >= 0 )
            v2 = (struct CUADBLog *)CUADBLog::_CheckUpdateNMax(this, v14, (struct CUACount *)v15);
        }
        v4 = ++v11;
      }
      while ( (int)v2 >= 0 );
      if ( (int)v2 >= 0 )
        CUADBLog::_SaveSession(this, v2, (int)v5);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
    v16 = -1;
    if ( v12 )
      CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
  }
  CUADBLog::_UnlockLong(this);
  return v2;
}
