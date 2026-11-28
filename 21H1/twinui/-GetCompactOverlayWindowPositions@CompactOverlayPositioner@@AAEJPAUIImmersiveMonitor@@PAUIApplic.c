/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___ @ 0x101E9FD2 (wil--ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101EA244 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

void *__thiscall CompactOverlayPositioner::GetCompactOverlayWindowPositions(_DWORD *this, int a2, int **a3, int *a4)
{
  int v4; // eax
  int v5; // edi
  void *v6; // eax
  void *v7; // esi
  int **v8; // esi
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-6Ch]
  const char *v12; // [esp+4h] [ebp-68h]
  int v13; // [esp+8h] [ebp-64h]
  int v14; // [esp+10h] [ebp-5Ch] BYREF
  int v15[2]; // [esp+14h] [ebp-58h] BYREF
  _DWORD v16[2]; // [esp+1Ch] [ebp-50h] BYREF
  int **v17; // [esp+24h] [ebp-48h]
  int v18; // [esp+28h] [ebp-44h] BYREF
  int v19; // [esp+2Ch] [ebp-40h] BYREF
  int v20[2]; // [esp+30h] [ebp-3Ch] BYREF
  CEnumerableObjectCollection *v21[2]; // [esp+38h] [ebp-34h] BYREF
  int v22; // [esp+40h] [ebp-2Ch] BYREF
  int v23; // [esp+44h] [ebp-28h] BYREF
  CEnumerableObjectCollection *v24; // [esp+48h] [ebp-24h] BYREF
  _DWORD v25[7]; // [esp+4Ch] [ebp-20h] BYREF
  int v26; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v17 = a3;
  v4 = *a4;
  v22 = a2;
  a4[1] = v4;
  if ( !a2 )
    return 0;
  v24 = 0;
  v26 = 0;
  v5 = this[17];
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 32))(
                 *(_DWORD *)(*(_DWORD *)v5 + 32),
                 v5,
                 6,
                 v22,
                 &v24);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int *))(*(_DWORD *)v24 + 12))(
      *(_DWORD *)(*(_DWORD *)v24 + 12),
      v24,
      &v18);
    if ( v18 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        v21,
        (int)v24);
      LOBYTE(v26) = 1;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
        &v19,
        (int)v21,
        0);
      LOBYTE(v26) = 2;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
        &v14,
        (int)v21,
        (int)v21[1]);
      LOBYTE(v26) = 3;
      while ( details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
                &v19,
                &v14) )
      {
        v8 = (int **)v20[0];
        v22 = v20[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
        LOBYTE(v26) = 4;
        if ( !v17 || !SHIsSameObject(v8, v17) )
        {
          v23 = 0;
          LOBYTE(v26) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          v7 = (void *)((int (__thiscall *)(int, int **, GUID *, int *))(*v8)[13])(
                         (*v8)[13],
                         v8,
                         &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                         &v23);
          if ( (int)v7 < 0 )
          {
            v9 = 1138;
            goto LABEL_17;
          }
          memset(v25, 0, 16);
          v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v23 + 12))(
                         *(_DWORD *)(*(_DWORD *)v23 + 12),
                         v23,
                         v25);
          if ( (int)v7 < 0 )
          {
            v9 = 1141;
            goto LABEL_17;
          }
          v16[0] = a4;
          v16[1] = v25;
          v7 = (void *)wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___(v16);
          if ( (int)v7 < 0 )
          {
            v9 = 1145;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              v9,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              v7,
              v11,
              v12,
              v13);
            LOBYTE(v26) = 4;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            LOBYTE(v26) = 3;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            LOBYTE(v26) = 12;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
            LOBYTE(v26) = 13;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
            LOBYTE(v26) = 14;
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v21);
            LOBYTE(v26) = 0;
            goto LABEL_18;
          }
          LOBYTE(v26) = 4;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        }
        LOBYTE(v26) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        ++v19;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v19);
      }
      LOBYTE(v26) = 15;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
      LOBYTE(v26) = 16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
      LOBYTE(v26) = 17;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v21);
      LOBYTE(v26) = 0;
    }
    v26 = -1;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    1126,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6,
    v11,
    v12,
    v13);
LABEL_18:
  v26 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  return v7;
}
