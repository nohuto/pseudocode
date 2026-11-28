/*
 * XREFs of ?GetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UAGJPAUtagSIZE@@0@Z @ 0x100D0E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetSizeConstraintOverridesPhysical(
        ApplicationViewOperation *this,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  *a2 = *(struct tagSIZE *)((char *)this + 172);
  *a3 = *(struct tagSIZE *)((char *)this + 180);
  return 0;
}
