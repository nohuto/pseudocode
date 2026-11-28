/*
 * XREFs of ?GetTouchBehavior@ApplicationViewOperation@@UAGJPAW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z @ 0x100D0E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetTouchBehavior(
        ApplicationViewOperation *this,
        enum APPLICATION_FRAME_TOUCH_BEHAVIOR *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 38);
  return 0;
}
