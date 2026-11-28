/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QAEHXZ @ 0x69B579D2
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UAEHXZ @ 0x69B57550 (-IsEjectable@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsVirtualDevice@@YGHPAX@Z @ 0x69B57B74 (-SHIsVirtualDevice@@YGHPAX@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 */

int __thiscall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  int v2; // edi
  void *HandleWithAccessAndShareMode; // esi
  void *v5; // [esp+0h] [ebp-Ch]

  v2 = 0;
  if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 280))(this) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      if ( HandleWithAccessAndShareMode != (void *)-1 )
      {
        v2 = SHIsVirtualDevice(v5);
        CloseHandle(HandleWithAccessAndShareMode);
      }
    }
  }
  return v2;
}
