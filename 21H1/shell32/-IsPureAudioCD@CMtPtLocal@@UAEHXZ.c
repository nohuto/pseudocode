/*
 * XREFs of ?IsPureAudioCD@CMtPtLocal@@UAEHXZ @ 0x69B57870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CMtPtLocal::IsPureAudioCD(CMtPtLocal *this)
{
  return (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 200))(this)
      && (*(_BYTE *)(*((_DWORD *)this + 139) + 44) & 0x20) == 0;
}
