/*
 * XREFs of ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 */

int __thiscall CSlideshowWorker::KillDisabledSlideshowWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        int a4)
{
  LPARAM v5; // [esp-4h] [ebp-30h]
  _DWORD v6[3]; // [esp+8h] [ebp-24h] BYREF
  CFileSource *v7; // [esp+14h] [ebp-18h]
  int v8; // [esp+18h] [ebp-14h]
  int v9; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+20h] [ebp-Ch]
  LPARAM lParam; // [esp+24h] [ebp-8h] BYREF

  v6[0] = 1800000;
  *a2 = 0;
  *((_BYTE *)this + 568) = 1;
  v6[1] = 0;
  v6[2] = 1000;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( CSlideshowSettings::Load((CSlideshowSettings *)v6, 0) >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)v6, 0);
    v9 = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)v6, 1);
  }
  lParam = 1LL;
  LODWORD(v5) = &lParam;
  EnumWindows(UpdatePersonalizationWindowsProc, v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::KillDisabledSlideshowWorkItem", 0, *a2, a3);
  if ( v7 )
    CFileSource::Release(v7);
  return 0;
}
