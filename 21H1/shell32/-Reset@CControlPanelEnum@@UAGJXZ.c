/*
 * XREFs of ?Reset@CControlPanelEnum@@UAGJXZ @ 0x69972790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelEnum::Reset(CControlPanelEnum *this)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 1;
  return 0;
}
