/*
 * XREFs of ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120
 * Callers:
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z @ 0x102163BB (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x1020DB75 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_1020DB75.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E4808 (-FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z.c)
 */

int __userpurge CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow@<eax>(
        char a1@<dl>,
        HWND a2@<ecx>,
        CallerIdentity::ApiPolicyChecker *this,
        HWND a4,
        bool a5,
        HWND *a6)
{
  int CallingProcessAppId; // edi
  HWND Ancestor; // esi
  int v9; // edi
  CallerIdentity *v11; // [esp+Ch] [ebp-A0h]
  HWND v12; // [esp+10h] [ebp-9Ch]
  struct IImmersiveApplication **v13; // [esp+14h] [ebp-98h]
  int v15; // [esp+20h] [ebp-8Ch] BYREF
  int v16; // [esp+24h] [ebp-88h] BYREF
  const unsigned __int16 *v17; // [esp+28h] [ebp-84h] BYREF
  int v18; // [esp+2Ch] [ebp-80h]
  int v19; // [esp+30h] [ebp-7Ch]
  int v20; // [esp+34h] [ebp-78h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v21; // [esp+38h] [ebp-74h] BYREF
  int v22; // [esp+3Ch] [ebp-70h]
  int v23; // [esp+40h] [ebp-6Ch]
  int v24; // [esp+44h] [ebp-68h] BYREF
  int v25; // [esp+48h] [ebp-64h] BYREF
  _BYTE v26[44]; // [esp+4Ch] [ebp-60h] BYREF
  int v27; // [esp+78h] [ebp-34h]

  *(_DWORD *)this = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v18 = -1;
  v19 = -1;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&v17);
  if ( CallingProcessAppId >= 0 )
  {
    Ancestor = GetAncestor(a2, 2u);
    v21 = 0;
    v22 = 0;
    v23 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    v22 = -1;
    v23 = -1;
    CallingProcessAppId = CallerIdentity::GetImmersiveAppIdFromWindow(Ancestor, &v21);
    if ( CallingProcessAppId >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v17,
             (int)&v21) != 2 )
        CallingProcessAppId = -2147024891;
      if ( CallingProcessAppId >= 0 )
      {
        v15 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        CallingProcessAppId = CallerIdentity::FindApplication(v11, v12, v13);
        if ( CallingProcessAppId >= 0 )
        {
          if ( !a1
            && (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v15 + 164))(
                 *(_DWORD *)(*(_DWORD *)v15 + 164),
                 v15,
                 0)
            && ((*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v15 + 108))(
                  *(_DWORD *)(*(_DWORD *)v15 + 108),
                  v15,
                  v26) < 0
             || v27 == 2) )
          {
            CallingProcessAppId = -2147024891;
          }
          else
          {
            v16 = 0;
            v9 = v15;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            CallingProcessAppId = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v9 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v9 + 12),
                                    v9,
                                    1,
                                    &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                    &v16);
            if ( CallingProcessAppId >= 0 )
            {
              CallingProcessAppId = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v16 + 16),
                                      v16,
                                      &v20);
              if ( CallingProcessAppId >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 84))(
                       *(_DWORD *)(*(_DWORD *)v15 + 84),
                       v15,
                       &v24) >= 0
                  && v24
                  || (CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v17, &v25), v25) )
                {
                  *(_DWORD *)this = v20;
                }
                else
                {
                  CallingProcessAppId = -2147024891;
                }
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return CallingProcessAppId;
}
