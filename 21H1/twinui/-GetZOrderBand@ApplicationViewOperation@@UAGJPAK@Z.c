/*
 * XREFs of ?GetZOrderBand@ApplicationViewOperation@@UAGJPAK@Z @ 0x101B1D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetZOrderBand(ApplicationViewOperation *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 35);
  return *((_DWORD *)this + 35) != 0 ? 0 : -2147023728;
}
