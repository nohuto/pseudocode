/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18032F4A0
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x18032A7E0 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     SHActivateContext @ 0x18004103C (SHActivateContext.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18032478C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18032F468 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803359E8 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int Error; // edi
  COperationStatusService *v3; // rcx
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct DirectUI::Element *v7; // r9
  struct DirectUI::Element *v8; // rbp
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  HWND v12; // rax
  unsigned int *v14; // [rsp+20h] [rbp-298h]
  struct DirectUI::Element *v15; // [rsp+70h] [rbp-248h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-238h] BYREF

  Error = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
    return (unsigned int)Error;
  Error = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
  if ( Error < 0 )
    return (unsigned int)Error;
  Error = *((_DWORD *)this + 33);
  if ( Error < 0 )
    return (unsigned int)Error;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  COperationStatusService::_RegisterWindowClass(v3);
  Error = 0;
  if ( !LoadStringW(g_hinst, 0x8183u, Buffer, 260) )
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    Error = DirectUI::NativeHWNDHost::Initialize(
              this,
              L"OperationStatusWindow",
              Buffer,
              0LL,
              0LL,
              0x80000000,
              0x80000000,
              0x80000000,
              0x80000000,
              0,
              13500416,
              g_hinst,
              3u);
    if ( Error >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      Error = OperationTileHost::Create(HWND, v5, v6, v7, v14, &v15);
      if ( Error >= 0 )
      {
        v8 = v15;
        Error = DirectUI::Element::AddListener(
                  v15,
                  (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
        if ( Error >= 0 )
        {
          *((_QWORD *)this + 29) = v8;
          DirectUI::NativeHWNDHost::Host(this, v8);
          v9 = (DirectUI::Element *)*((_QWORD *)this + 29);
          v8 = 0LL;
          v10 = StrToID(L"VerticalScrollBar");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          if ( !Descendent )
          {
LABEL_14:
            v12 = DirectUI::NativeHWNDHost::GetHWND(this);
            WTSRegisterSessionNotification(v12, 0);
            goto LABEL_15;
          }
          DirectUI::Element::AddListener(
            Descendent,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
        }
        if ( v8 )
          DirectUI::Element::Destroy(v8, 0);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)Error;
}
