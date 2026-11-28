/*
 * XREFs of ??$HNewAndZero@VProgressTile@@@DirectUI@@YGPAVProgressTile@@XZ @ 0x1037ACD4
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86 (-CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTask.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<ProgressTile>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v1; // eax
  DirectUI::TouchButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 336;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchButton::TouchButton(v1);
    *((_DWORD *)v2 + 64) = 0;
    *(_DWORD *)v2 = &ProgressTile::`vftable';
    *((_DWORD *)v2 + 82) = 0;
  }
  return v2;
}
