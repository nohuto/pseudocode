/*
 * XREFs of ??1?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QAE@XZ @ 0x103B8DB1
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F (-TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __thiscall Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::~ComPtr<ITouchpadGestureInputProvider>(
        int *this)
{
  return Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(this);
}
