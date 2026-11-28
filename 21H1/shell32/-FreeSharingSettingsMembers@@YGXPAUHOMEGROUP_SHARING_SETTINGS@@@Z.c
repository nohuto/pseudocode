/*
 * XREFs of ?FreeSharingSettingsMembers@@YGXPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC769
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CGKPAX@Z @ 0x69BFC000 (-s_WizardThreadProc@CWizardThread@@CGKPAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E (-GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall FreeSharingSettingsMembers(_DWORD *this)
{
  unsigned int v2; // esi
  void *v3; // eax
  unsigned int v4; // ebx
  void *v5; // eax

  v2 = 0;
  v3 = (void *)this[3];
  if ( v3 )
  {
    v4 = 0;
    if ( this[2] )
    {
      do
        CoTaskMemFree(*(LPVOID *)(this[3] + 4 * v4++));
      while ( v4 < this[2] );
      v3 = (void *)this[3];
    }
    CoTaskMemFree(v3);
  }
  v5 = (void *)this[5];
  if ( v5 )
  {
    if ( this[4] )
    {
      do
        CoTaskMemFree(*(LPVOID *)(this[5] + 4 * v2++));
      while ( v2 < this[4] );
      v5 = (void *)this[5];
    }
    CoTaskMemFree(v5);
  }
  memset(this, 0, 0x18u);
}
