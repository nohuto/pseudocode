/*
 * XREFs of ?get_ExperienceID@ModalExperienceEventArgs@@UAGJPAUEventRegistrationToken@@@Z @ 0x100D2100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ModalExperienceEventArgs::get_ExperienceID(
        ModalExperienceEventArgs *this,
        struct EventRegistrationToken *a2)
{
  a2->value = *(_QWORD *)((__int64)this + 40);
  return 0;
}
