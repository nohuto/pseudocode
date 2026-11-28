/*
 * XREFs of ?_HasAutorunCommand@CAutoPlayParams@@AAEHXZ @ 0x69ACD8FC
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CAutoPlayParams::_HasAutorunCommand(CAutoPlayParams *this)
{
  int result; // eax
  CMtPtLocal *v2; // edi

  result = *((_DWORD *)this + 3) & 1;
  if ( result && (*((_DWORD *)this + 2) & 0x1FED) != 0 )
  {
    v2 = (CMtPtLocal *)*((_DWORD *)this + 8);
    if ( CMtPtLocal::CanUseVolume(v2) )
      return (*(_DWORD *)(*((_DWORD *)v2 + 139) + 44) >> 1) & 1;
    else
      return (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)v2 + 268))(v2);
  }
  return result;
}
