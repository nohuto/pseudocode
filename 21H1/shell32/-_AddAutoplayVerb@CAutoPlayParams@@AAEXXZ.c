/*
 * XREFs of ?_AddAutoplayVerb@CAutoPlayParams@@AAEXXZ @ 0x69ACCDA5
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

void __thiscall CAutoPlayParams::_AddAutoplayVerb(CAutoPlayParams *this)
{
  int v2; // edi

  v2 = *((_DWORD *)this + 8);
  if ( v2
    && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 8))
    && (!(*(int (__thiscall **)(int))(*(_DWORD *)v2 + 240))(v2)
     || (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 8) + 244))(*((_DWORD *)this + 8))) )
  {
    CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 8));
  }
}
