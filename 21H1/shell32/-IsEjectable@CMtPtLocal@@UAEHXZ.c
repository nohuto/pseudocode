/*
 * XREFs of ?IsEjectable@CMtPtLocal@@UAEHXZ @ 0x69B57550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QAEHXZ @ 0x69B579D2 (-IsVirtualDevice@CMtPtLocal@@QAEHXZ.c)
 */

int __thiscall CMtPtLocal::IsEjectable(CMtPtLocal *this)
{
  int IsVirtualDevice; // edx

  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this)
    || (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 228))(this)
    || (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this)
    && CMtPtLocal::CanUseVolume(this)
    && (*(_DWORD *)(*((_DWORD *)this + 139) + 28) & 0x2000000) != 0
    && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
    || (IsVirtualDevice = CMtPtLocal::IsVirtualDevice(this)) != 0 )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
      return (*(_DWORD *)(*((_DWORD *)this + 139) + 28) & 0x1000000) == 0 ? IsVirtualDevice : 0;
  }
  return IsVirtualDevice;
}
