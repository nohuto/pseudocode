/*
 * XREFs of ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x101BCF7D
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD5E7 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD816 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@PAU.c)
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C70A5 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
