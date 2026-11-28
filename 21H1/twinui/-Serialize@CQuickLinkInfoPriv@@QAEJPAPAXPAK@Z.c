/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QAEJPAPAXPAK@Z @ 0x1036CB20
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPAPAXPAK@Z @ 0x1036CA4A (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPAPAXPAK@Z.c)
 */

HRESULT __thiscall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **a2, unsigned int *a3)
{
  HRESULT v4; // edi
  _WORD v6[4]; // [esp+10h] [ebp-18h] BYREF
  int v7; // [esp+18h] [ebp-10h]
  int v8; // [esp+1Ch] [ebp-Ch]
  void *ppv; // [esp+24h] [ebp-4h] BYREF

  *a2 = 0;
  ppv = 0;
  *a3 = 0;
  v4 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 < 0 )
    goto LABEL_23;
  v6[0] = 31;
  v7 = *((_DWORD *)this + 5);
  v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         L"appId",
         v6);
  if ( v4 < 0 )
    goto LABEL_23;
  v7 = *((_DWORD *)this + 7);
  v6[0] = 31;
  v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         L"acId",
         v6);
  if ( v4 < 0 )
    goto LABEL_23;
  v6[0] = 31;
  v7 = *((_DWORD *)this + 6);
  v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         L"packageId",
         v6);
  if ( v4 < 0 )
    goto LABEL_23;
  v6[0] = 31;
  v7 = *((_DWORD *)this + 1);
  v4 = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, _WORD *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         L"Title",
         v6);
  if ( v4 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 2) )
  {
    v7 = *((_DWORD *)this + 2);
    v6[0] = 31;
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           L"Application",
           v6);
  }
  if ( v4 < 0 )
    goto LABEL_23;
  v6[0] = 31;
  v7 = *((_DWORD *)this + 3);
  v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         L"IconReference",
         v6);
  if ( v4 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 4) )
  {
    v7 = *((_DWORD *)this + 4);
    v6[0] = 31;
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           L"targetId",
           v6);
  }
  if ( v4 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 8) )
  {
    v7 = *((_DWORD *)this + 8);
    v8 = *((_DWORD *)this + 10);
    v6[0] = 4127;
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           L"dataPackageFormats",
           v6);
  }
  if ( v4 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 9) )
  {
    v7 = *((_DWORD *)this + 9);
    v8 = *((_DWORD *)this + 11);
    v6[0] = 4127;
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           L"fileExtensions",
           v6);
  }
  if ( v4 < 0
    || (v6[0] = 19,
        v7 = *((_DWORD *)this + 12),
        v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _WORD *))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               L"activationCount",
               v6),
        v4 < 0) )
  {
LABEL_23:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        15,
        (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v4);
    }
  }
  else
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(&ppv, a2, a3);
  }
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v4;
}
