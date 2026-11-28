/*
 * XREFs of ?CreateCommand@CCommandItemWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10366FBB
 * Callers:
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365394 (-GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CCommandItemWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10367045 (-Initialize@CCommandItemWidget@@IAEJPAUHWND__@@IPBG@Z.c)
 */

int __userpurge CCommandItemWidget::CreateCommand@<eax>(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        const unsigned __int16 *a3,
        CCommandItemWidget **a4,
        const unsigned __int16 *a5,
        struct CSettingsWidget **a6)
{
  CCommandItemWidget *v7; // edi
  int v8; // ebx

  *a4 = 0;
  v7 = (CCommandItemWidget *)operator new(0x24u);
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = -1;
    *((_DWORD *)v7 + 1) = 0;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_DWORD *)v7 + 7) = 0;
    *(_DWORD *)v7 = &CCommandItemWidget::`vftable';
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  v8 = CCommandItemWidget::Initialize(v7, a2, a1, a3);
  if ( v8 >= 0 )
    *a4 = v7;
  else
    (*(void (__thiscall **)(CCommandItemWidget *))(*(_DWORD *)v7 + 4))(v7);
  return v8;
}
