/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QAE@XZ @ 0x1025FAC8
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UAE@XZ @ 0x1024F7F2 (--1CPenWorkspaceExperienceManager@@UAE@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UAE@XZ @ 0x10257D9D (--1CBaseTrayFlyoutExperienceManager@@UAE@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 */

void __thiscall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 6);
  if ( v2 )
    DestroyWindow(*(HWND *)(v2 + 16));
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 6) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v3);
  }
}
