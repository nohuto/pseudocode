/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B1CA65 (-Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ?HRLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x69B1DB68 (-HRLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z_ea_69B1DB68.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x69B248C8 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AAEXXZ @ 0x69B2937A (-_RegisterWindowClass@COperationStatusService@@AAEXXZ.c)
 */

int __thiscall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int v2; // edi
  COperationStatusService *v3; // ecx
  unsigned int v4; // ecx
  HWND HWND; // eax
  struct DirectUI::Element *v6; // esi
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  HWND v10; // eax
  HWND v12; // [esp-10h] [ebp-234h]
  bool v13; // [esp-Ch] [ebp-230h]
  unsigned int v14; // [esp-8h] [ebp-22Ch]
  ULONG_PTR v15; // [esp-4h] [ebp-228h]
  unsigned __int16 *v16; // [esp+0h] [ebp-224h]
  int v17; // [esp+4h] [ebp-220h]
  struct DirectUI::Element **v18; // [esp+4h] [ebp-220h]
  DirectUI::Element *v19; // [esp+10h] [ebp-214h] BYREF
  ULONG_PTR ulCookie[65]; // [esp+14h] [ebp-210h] BYREF

  v2 = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
    return v2;
  v2 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((int *)this + 15);
  if ( v2 < 0 )
    return v2;
  v2 = *((_DWORD *)this + 18);
  if ( v2 < 0 )
    return v2;
  LODWORD(ulCookie[0]) = 0;
  SHActivateContext(ulCookie);
  COperationStatusService::_RegisterWindowClass(v3);
  v2 = HRLoadString(0x8183u, (WCHAR *)ulCookie + 2, v4, v16, v17);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::NativeHWNDHost::Initialize(
           this,
           L"OperationStatusWindow",
           (const unsigned __int16 *)ulCookie + 2,
           0,
           0,
           0x80000000,
           0x80000000,
           0x80000000,
           0x80000000,
           0,
           13500416,
           g_hinst,
           3u);
    if ( v2 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      v2 = OperationTileHost::Create(
             HWND,
             v12,
             v13,
             v14,
             (struct DirectUI::Element *)&v19,
             (unsigned int *)HIDWORD(v15),
             v18);
      if ( v2 >= 0 )
      {
        v6 = v19;
        v2 = DirectUI::Element::AddListener(v19, this != 0 ? (COperationStatusService *)((char *)this + 40) : 0);
        if ( v2 >= 0 )
        {
          *((_DWORD *)this + 32) = v6;
          DirectUI::NativeHWNDHost::Host(this, v6);
          v19 = 0;
          v7 = (DirectUI::Element *)*((_DWORD *)this + 32);
          v8 = StrToID(L"VerticalScrollBar");
          Descendent = DirectUI::Element::FindDescendent(v7, v8);
          if ( !Descendent )
          {
LABEL_12:
            v10 = DirectUI::NativeHWNDHost::GetHWND(this);
            WTSRegisterSessionNotification(v10, 0);
            goto LABEL_13;
          }
          DirectUI::Element::AddListener(Descendent, this != 0 ? (COperationStatusService *)((char *)this + 40) : 0);
          v6 = v19;
        }
        if ( v6 )
          DirectUI::Element::Destroy(v6, 0);
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  if ( LODWORD(ulCookie[0]) )
  {
    LODWORD(v15) = ulCookie[0];
    DeactivateActCtx(0, v15);
  }
  return v2;
}
