/*
 * XREFs of ?ShouldLaunchStoreForError@@YG_NJ@Z @ 0x101A92A7
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8900 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall ShouldLaunchStoreForError(void *this)
{
  return this == (void *)-2147009284 || this == (void *)-2147217664 || this == (void *)-2147217656;
}
