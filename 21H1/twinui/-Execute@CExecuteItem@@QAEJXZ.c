/*
 * XREFs of ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ @ 0x101A9C72 (--R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ.c)
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BEAA (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BF59 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x103CFEA5 (ServiceProviderImpl--Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___.c)
 *     ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x103D0688 (-_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z.c)
 */

int __thiscall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // ebx
  int v3; // ecx
  int v4; // eax
  UINT MenuDefaultItem; // eax
  LPWSTR v6; // eax
  LPWSTR v7; // eax
  LPWSTR v9; // [esp+10h] [ebp-24h] BYREF
  HMENU hMenu; // [esp+14h] [ebp-20h]
  IUnknown *punkSite; // [esp+18h] [ebp-1Ch] BYREF
  int v12; // [esp+1Ch] [ebp-18h] BYREF
  LPWSTR ppwsz; // [esp+20h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-10h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    hMenu = CreatePopupMenu();
    if ( !hMenu )
    {
      ContextMenu = -2147024882;
LABEL_25:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      return ContextMenu;
    }
    ppwsz = 0;
    if ( *((_DWORD *)this + 3) && SHStrDupA(*((LPCSTR *)this + 3), &ppwsz) >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, int *))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v12) >= 0 )
      {
        v9 = ppwsz;
        (*(void (__thiscall **)(_DWORD, int, LPWSTR *, int))(*(_DWORD *)v12 + 12))(
          *(_DWORD *)(*(_DWORD *)v12 + 12),
          v12,
          &v9,
          1);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    punkSite = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___(
                    *((void **)this + 33),
                    &punkSite,
                    v3);
    if ( ContextMenu < 0 )
    {
LABEL_24:
      DestroyMenu(hMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
      v15 = 1;
      v7 = ppwsz;
      ppwsz = 0;
      CoTaskMemFree(v7);
      v15 = -1;
      goto LABEL_25;
    }
    IUnknown_SetSite(punk, punkSite);
    if ( *((_BYTE *)this + 148) )
      v4 = 0;
    else
      v4 = 2;
    ContextMenu = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
                    punk->__vftable[1].QueryInterface,
                    punk,
                    hMenu,
                    0,
                    1,
                    255,
                    v4 | (*((_DWORD *)this + 3) != 0 ? 2048 : 1));
    if ( ContextMenu >= 0 )
    {
      if ( *((_DWORD *)this + 3) )
        goto LABEL_20;
      MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_DWORD *)this + 3) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_DWORD *)this + 3) )
      {
LABEL_20:
        if ( (*((_DWORD *)this + 3) & 0xFFFF0000) != 0 )
        {
          v6 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_DWORD *)this + 10) = v6;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_23;
      }
      ContextMenu = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(
                      punk->__vftable[1].AddRef,
                      punk,
                      this);
    }
LABEL_23:
    IUnknown_SetSite(punk, 0);
    goto LABEL_24;
  }
  return ContextMenu;
}
