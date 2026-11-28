/*
 * XREFs of ?get_ExperienceOwnerWindowId@ModalExperienceEventArgs@@UAGJPAI@Z @ 0x100D0DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ModalExperienceEventArgs::get_ExperienceOwnerWindowId(ModalExperienceEventArgs *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 8);
  return 0;
}
