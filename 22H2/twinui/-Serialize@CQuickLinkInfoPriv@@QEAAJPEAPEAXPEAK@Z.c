/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18037AD9C
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037B090 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x18037AC74 (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **a2, unsigned int *a3)
{
  int v6; // ebx
  __int16 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  ppv = 0LL;
  v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v6 < 0 )
    goto LABEL_23;
  v9 = *((_QWORD *)this + 5);
  v8 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"appId", &v8);
  if ( v6 < 0 )
    goto LABEL_23;
  v9 = *((_QWORD *)this + 7);
  v8 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"acId", &v8);
  if ( v6 < 0 )
    goto LABEL_23;
  v9 = *((_QWORD *)this + 6);
  v8 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"packageId", &v8);
  if ( v6 < 0 )
    goto LABEL_23;
  v9 = *((_QWORD *)this + 1);
  v8 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"Title", &v8);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_QWORD *)this + 2) )
  {
    v9 = *((_QWORD *)this + 2);
    v8 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"Application",
           &v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  v9 = *((_QWORD *)this + 3);
  v8 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         L"IconReference",
         &v8);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_QWORD *)this + 4) )
  {
    v9 = *((_QWORD *)this + 4);
    v8 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"targetId", &v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 16) )
  {
    LODWORD(v9) = *((_DWORD *)this + 16);
    v10 = *((_QWORD *)this + 9);
    v8 = 4127;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"dataPackageFormats",
           &v8);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 17) )
  {
    LODWORD(v9) = *((_DWORD *)this + 17);
    v10 = *((_QWORD *)this + 10);
    v8 = 4127;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"fileExtensions",
           &v8);
  }
  if ( v6 < 0
    || (v8 = 19,
        LODWORD(v9) = *((_DWORD *)this + 22),
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"activationCount",
               &v8),
        v6 < 0) )
  {
LABEL_23:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        v6);
    }
  }
  else
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
           a2,
           a3);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
