/*
 * XREFs of ?OnDestroy@CMVPEditControl@@UAGJH@Z @ 0x69B39D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 */

int __stdcall CMVPEditControl::OnDestroy(CMVPEditControl *this, int a2)
{
  void *v3; // [esp-4h] [ebp-Ch]
  void *v4; // [esp-4h] [ebp-Ch]

  if ( a2 )
    (*(void (__thiscall **)(_DWORD, CMVPEditControl *, _DWORD))(*(_DWORD *)this + 28))(
      *(_DWORD *)(*(_DWORD *)this + 28),
      this,
      0);
  v3 = (void *)*((_DWORD *)this + 18);
  *((_DWORD *)this + 19) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 18) = 0;
  CoTaskMemFree(v4);
  *((_DWORD *)this + 56) = 0;
  CMVPEditControl::_UpdatePromptString((CMVPEditControl *)((char *)this - 204));
  return 0;
}
