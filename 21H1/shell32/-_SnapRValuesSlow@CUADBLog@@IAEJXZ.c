/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UAGJXZ @ 0x69C97560 (-InternalResumeRT@CSnapRTask@@UAGJXZ.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IAEXXZ @ 0x698E0449 (-_LockLong@CUADBLog@@IAEXXZ.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?Initialize@CUACount@@QAEJPAVIUASession@@@Z @ 0x69917A4C (-Initialize@CUACount@@QAEJPAVIUASession@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9 (-_LoadSession@CUADBLog@@IAEJXZ.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IAEJPAV?$CDPALocalMem@G@@@Z @ 0x699194DA (-_EnumCountObjects@CUADBLog@@IAEJPAV-$CDPALocalMem@G@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 *     ?LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996C543 (-LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 *     ?Snap_r0_Value@CUACount@@QAEXXZ @ 0x69C97FE5 (-Snap_r0_Value@CUACount@@QAEXXZ.c)
 */

int __thiscall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // ebx
  int v3; // ecx
  HDPA v4; // esi
  int v5; // eax
  const struct FNNRW3 *v6; // ecx
  const struct FNNRW3 *v7; // ecx
  int v8; // esi
  size_t v10; // [esp-4h] [ebp-84h]
  int v11; // [esp+10h] [ebp-70h]
  HDPA v12; // [esp+14h] [ebp-6Ch] BYREF
  _DWORD v13[2]; // [esp+18h] [ebp-68h] BYREF
  _BYTE v14[92]; // [esp+20h] [ebp-60h] BYREF
  int v15; // [esp+7Ch] [ebp-4h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v12 = 0;
  v15 = 0;
  v2 = CUADBLog::_EnumCountObjects(this, &v12);
  v3 = 0;
  v11 = 0;
  if ( v2 >= 0 )
  {
    v4 = v12;
    do
    {
      if ( v4 )
        v5 = *(_DWORD *)v4;
      else
        v5 = 0;
      if ( v3 >= v5 )
        break;
      v13[0] = this;
      v13[1] = *(_DWORD *)(*((_DWORD *)v4 + 1) + 4 * v3);
      CUACount::CUACount((CUACount *)v14);
      v2 = CUACount::LoadFrom((CUACount *)v14, v6, (struct NRWINFO *)v13);
      if ( v2 >= 0 )
      {
        v2 = CUACount::Initialize((CUACount *)v14, (CUADBLog *)((char *)this + 1164));
        if ( v2 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v14);
          v2 = CUACount::SaveTo((CUACount *)v14, 0, v7, (struct NRWINFO *)v13);
        }
      }
      v3 = ++v11;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v8 = *((_DWORD *)this + 292);
      LODWORD(v10) = 1608;
      memset((char *)this + 1172, 0, v10);
      *((_DWORD *)this + 695) |= 2u;
      *((_DWORD *)this + 292) = v8 + 1;
      CUADBLog::_SaveSession(this, this, v8);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
  CUADBLog::_UnlockLong(this);
  if ( v12 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
  return v2;
}
