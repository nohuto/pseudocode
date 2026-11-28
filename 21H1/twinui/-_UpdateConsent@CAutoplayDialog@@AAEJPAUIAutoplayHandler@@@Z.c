/*
 * XREFs of ?_UpdateConsent@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D3C71
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CAutoplayDialog::_UpdateConsent(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  int (__thiscall *v3)(_DWORD, struct IAutoplayHandler *, PCWSTR *); // ecx
  int v4; // ecx
  int ObjectProperties; // esi
  LONG v6; // eax
  bool v7; // sf
  signed int LastError; // eax
  int v9; // edi
  const struct _GUID *v11; // [esp+0h] [ebp-114h]
  const struct _GUID *v12; // [esp+4h] [ebp-110h]
  UINT32 packageFamilyNameLength; // [esp+Ch] [ebp-108h] BYREF
  PSID Sid; // [esp+10h] [ebp-104h] BYREF
  int v15; // [esp+14h] [ebp-100h] BYREF
  PCWSTR packageFullName; // [esp+18h] [ebp-FCh] BYREF
  LPWSTR StringSid; // [esp+1Ch] [ebp-F8h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-F4h] BYREF
  int v19; // [esp+24h] [ebp-F0h] BYREF
  OLECHAR *v20; // [esp+28h] [ebp-ECh] BYREF
  _DWORD v21[4]; // [esp+2Ch] [ebp-E8h] BYREF
  WCHAR packageFamilyName[66]; // [esp+3Ch] [ebp-D8h] BYREF
  OLECHAR sz[40]; // [esp+C0h] [ebp-54h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_Broker_Device_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v3 = *(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, PCWSTR *))(*(_DWORD *)a2 + 100);
  packageFullName = 0;
  ObjectProperties = v3(v3, a2, &packageFullName);
  if ( ObjectProperties >= 0 && packageFullName && *packageFullName )
  {
    packageFamilyNameLength = 65;
    v6 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
    ObjectProperties = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      ObjectProperties = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
      ObjectProperties = AppContainerDeriveSidFromMoniker(packageFamilyName, &Sid);
      if ( ObjectProperties >= 0 )
      {
        StringSid = 0;
        if ( ConvertSidToStringSidW(Sid, &StringSid) )
        {
          if ( dword_104419E4 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
          {
            _Init_thread_header(&dword_104419E4);
            if ( dword_104419E4 == -1 )
            {
              qmemcpy(&unk_10440EA4, &DEVPKEY_DeviceInterface_ClassGuid, 0x14u);
              dword_10440EB8 = 0;
              dword_10440EBC = 0;
              _Init_thread_footer(&dword_104419E4);
            }
          }
          v19 = 0;
          ObjectProperties = DevGetObjectProperties(1, *((_DWORD *)this + 2), 0, 1, &unk_10440EA4, &v15, &v19);
          if ( ObjectProperties >= 0 )
          {
            v9 = v19;
            if ( v15 == 1 && *(_DWORD *)(v19 + 16) == 4 && IsEqualGUID(v11, v12) && *(_DWORD *)(v9 + 28) == 13 )
            {
              if ( StringFromGUID2(*(const GUID *const *)(v9 + 36), sz, 39) )
              {
                ppv = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
                ObjectProperties = CoCreateInstance(
                                     &CLSID_DeviceAccessPolicyManager,
                                     0,
                                     1u,
                                     &_GUID_02a175a2_f59b_4490_8008_da0592239633,
                                     &ppv);
                if ( ObjectProperties >= 0 )
                {
                  v21[2] = 1;
                  v20 = sz;
                  v21[0] = 0;
                  ObjectProperties = (*(int (__thiscall **)(_DWORD, LPVOID, LPWSTR, OLECHAR **, int))(*(_DWORD *)ppv + 32))(
                                       *(_DWORD *)(*(_DWORD *)ppv + 32),
                                       ppv,
                                       StringSid,
                                       &v20,
                                       1);
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
              }
              else
              {
                ObjectProperties = -2147418113;
              }
              v9 = v19;
            }
            DevFreeObjectProperties(v15, v9);
          }
          LocalFree(StringSid);
        }
        else
        {
          LastError = GetLastError();
          ObjectProperties = LastError;
          if ( LastError > 0 )
            ObjectProperties = (unsigned __int16)LastError | 0x80070000;
        }
        LocalFree(Sid);
      }
    }
    CoTaskMemFree((LPVOID)packageFullName);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_Broker_Device_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return ObjectProperties;
}
