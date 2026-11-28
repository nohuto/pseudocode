/*
 * XREFs of ?Release@CSharePickerExperienceManager@@UAGKXZ @ 0x1024D1E0
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@W3AGKXZ @ 0x1015B910 (-Release@CSharePickerExperienceManager@@W3AGKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@W7AGKXZ @ 0x1015B920 (-Release@CSharePickerExperienceManager@@W7AGKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WM@AGKXZ @ 0x1015B930 (-Release@CSharePickerExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSharePickerExperienceManager::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::Release(this);
}
