/*
 * XREFs of ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36
 * Callers:
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z @ 0x69C18668 (-_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SubStreamFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJ@Z @ 0x69C160F0 (-SubStreamFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJ@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C (-_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ.c)
 *     ?_IsSubStreamWarningRequired@@YGHPBGPAGI@Z @ 0x69C192EE (-_IsSubStreamWarningRequired@@YGHPBGPAGI@Z.c)
 *     ?_RetrieveStreamNames@@YGJPAXPAPAEPAK@Z @ 0x69C19D05 (-_RetrieveStreamNames@@YGJPAXPAPAEPAK@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSTransfer::_CheckForStreamLoss(CFSTransfer *this, void *a2, void *a3)
{
  CFSTransfer *v3; // ebx
  int v4; // edi
  int v5; // eax
  const unsigned __int16 *v6; // ecx
  char *v7; // esi
  char *v8; // ebx
  unsigned __int8 **v10; // [esp+0h] [ebp-130h]
  unsigned __int16 *v11; // [esp+0h] [ebp-130h]
  unsigned int *v12; // [esp+4h] [ebp-12Ch]
  unsigned int v13; // [esp+4h] [ebp-12Ch]
  int v15; // [esp+14h] [ebp-11Ch] BYREF
  const unsigned __int16 *v16; // [esp+18h] [ebp-118h]
  char *v17; // [esp+1Ch] [ebp-114h]
  int v18; // [esp+12Ch] [ebp-4h]

  v3 = this;
  CFSTransfer::_EnsureVolumeAttributes(this);
  v4 = 0;
  if ( (*((_DWORD *)v3 + 16) & 0x40000) != 0 && (*((_DWORD *)v3 + 17) & 0x40000) == 0 )
  {
    v17 = 0;
    v18 = 0;
    v5 = _RetrieveStreamNames(&v15, v10, v12);
    v7 = v17;
    v4 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024637 )
      {
        v4 = 0;
      }
      else if ( v5 == -2147024895 )
      {
LABEL_17:
        v4 = CFSTransfer::SubStreamFailure(
               (CFSTransfer *)((char *)v3 + 8),
               *((struct IShellItem **)v3 + 28),
               0,
               -2144927699);
      }
    }
    else
    {
      v16 = 0;
      v8 = v17;
      while ( v8 )
      {
        if ( _IsSubStreamWarningRequired(v6, v11, v13) )
        {
          v3 = this;
          goto LABEL_17;
        }
        if ( *(_DWORD *)v8 )
        {
          v6 = (const unsigned __int16 *)((char *)v16 + *(_DWORD *)v8);
          v16 = v6;
          if ( (unsigned int)v6 > v15 - 32 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
            v6 = v16;
          }
          v8 = &v7[(_DWORD)v6];
        }
        else
        {
          v8 = 0;
        }
      }
    }
    v18 = 1;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
  }
  return v4;
}
