/*
 * XREFs of ?GetSizeConstraintOverridesLogical@ApplicationViewOperation@@UAGJPAUtagSIZE@@0@Z @ 0x100D0E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetSizeConstraintOverridesLogical(
        ApplicationViewOperation *this,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  *a2 = *(struct tagSIZE *)((char *)this + 156);
  *a3 = *(struct tagSIZE *)((char *)this + 164);
  return 0;
}
