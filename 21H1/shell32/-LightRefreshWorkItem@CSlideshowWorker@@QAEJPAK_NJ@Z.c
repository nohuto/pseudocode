/*
 * XREFs of ?LightRefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z @ 0x6995E718 (-GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 */

int __thiscall CSlideshowWorker::LightRefreshWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        bool a3,
        unsigned int a4)
{
  int IsEnabled; // edi
  unsigned int NextTimerDuration; // eax
  unsigned int v7; // ecx
  int v9; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 12), (int)this, &v9);
  if ( IsEnabled >= 0 && v9 && !a3 )
  {
    NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration(this);
    v7 = a4;
    if ( NextTimerDuration > a4 )
      v7 = CSlideshowWorker::_GetNextTimerDuration(this);
    *a2 = v7;
  }
  return IsEnabled;
}
