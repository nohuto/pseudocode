/*
 * XREFs of wistd::__function::__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x10248970
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationSLBubbleStateChangedCallback@@YGJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x1024904E (-NotificationSLBubbleStateChangedCallback@@YGJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 */

// bad sp value at call has been detected, the output may be wrong!
int __stdcall wistd::__function::__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall_CreativeFramework::Triggers::WnfContentIdPathData_const____::operator()(
        const void *a1)
{
  _BYTE v2[1024]; // [esp-400h] [ebp-408h] BYREF

  qmemcpy(v2, a1, sizeof(v2));
  return NotificationSLBubbleStateChangedCallback();
}
