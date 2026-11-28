/*
 * XREFs of ??$CentennialElevation@PBG@Activation@DesktopAppXProvider@@QAEX$$QAPBG@Z @ 0x101E1BA7
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 */

char __thiscall DesktopAppXProvider::Activation::CentennialElevation<unsigned short const *>(_DWORD *this, int *a2)
{
  struct DesktopAppXProvider *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  int v7; // [esp+4h] [ebp-4h] BYREF

  v3 = DesktopAppXProvider::Instance();
  v4 = (_QWORD *)*((_DWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v7 = *a2;
      LOBYTE(v3) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v5,
                     (unsigned __int8 *)byte_10052025,
                     (LPCGUID)(this[6] + 8),
                     v5,
                     (const WCHAR **)&v7);
    }
  }
  return (char)v3;
}
