/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YGJPBG0PA_N@Z @ 0x10363F9B
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z @ 0x1036482E (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z.c)
 * Callees:
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __userpurge CapabilityUtils::CheckForPackageInPrivilegedList@<eax>(
        void *a1@<edx>,
        const WCHAR *a2@<ecx>,
        CapabilityUtils *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool *a6)
{
  PSID v6; // ebx
  _DWORD *ThreadLocalStoragePointer; // eax
  signed int ObjectProperties; // esi
  unsigned int v9; // ebx
  const WCHAR *v10; // edi
  _DWORD *v11; // eax
  signed int LastError; // eax
  bool v13; // sf
  BOOL v15; // eax
  unsigned int v16; // ecx
  PSID v17; // [esp-4h] [ebp-2Ch]
  PSID Sid; // [esp+14h] [ebp-14h] BYREF
  PSID pSid1; // [esp+18h] [ebp-10h] BYREF
  _DWORD *v21; // [esp+1Ch] [ebp-Ch] BYREF
  int v22; // [esp+20h] [ebp-8h] BYREF
  char v23; // [esp+27h] [ebp-1h]

  v6 = a1;
  pSid1 = a1;
  *(_BYTE *)this = 0;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v22 = 0;
  v21 = 0;
  Sid = (PSID)ThreadLocalStoragePointer[_tls_index];
  if ( dword_10441A34 > *((_DWORD *)Sid + 1) )
  {
    _Init_thread_header(&dword_10441A34);
    if ( dword_10441A34 == -1 )
    {
      qmemcpy(&unk_104413DC, &DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames, 0x14u);
      dword_104413F0 = 0;
      dword_104413F4 = 0;
      _Init_thread_footer(&dword_10441A34);
    }
  }
  ObjectProperties = DevGetObjectProperties(2, v6, 0, 1, &unk_104413DC, &v22, &v21);
  if ( ObjectProperties >= 0 )
  {
    if ( v22 == 1 && v21[7] == 8210 )
    {
      v9 = v21[8];
      if ( v9 )
      {
        v10 = (const WCHAR *)v21[9];
        if ( v10 )
          goto LABEL_18;
      }
      v6 = pSid1;
    }
    DevFreeObjectProperties(v22, v21);
    v22 = 0;
    if ( dword_10441A38 > *((_DWORD *)Sid + 1) )
    {
      _Init_thread_header(&dword_10441A38);
      if ( dword_10441A38 == -1 )
      {
        qmemcpy(&unk_104413C0, &DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames, 0x14u);
        dword_104413D4 = 0;
        dword_104413D8 = 0;
        _Init_thread_footer(&dword_10441A38);
      }
    }
    ObjectProperties = DevGetObjectProperties(2, v6, 0, 1, &unk_104413C0, &v22, &v21);
    if ( ObjectProperties < 0 )
    {
LABEL_22:
      v11 = v21;
LABEL_23:
      DevFreeObjectProperties(v22, v11);
      return ObjectProperties;
    }
    v11 = v21;
    if ( v22 != 1 || v21[7] != 8210 || (v9 = v21[8]) == 0 || (v10 = (const WCHAR *)v21[9]) == 0 )
    {
      ObjectProperties = -2147418113;
      goto LABEL_23;
    }
LABEL_18:
    v23 = 1;
    ObjectProperties = 0;
    if ( ConvertStringSidToSidW(a2, &Sid) )
      goto LABEL_25;
    LastError = GetLastError();
    ObjectProperties = LastError;
    v13 = LastError < 0;
    if ( LastError > 0 )
    {
      ObjectProperties = (unsigned __int16)LastError | 0x80070000;
      v13 = 1;
    }
    if ( !v13 )
    {
LABEL_25:
      while ( v9 >= 2 && *v10 )
      {
        pSid1 = 0;
        if ( v23 == 1 && !lstrcmpiW(v10, L"*") )
        {
          *(_BYTE *)this = 1;
          break;
        }
        ObjectProperties = AppContainerDeriveSidFromMoniker(v10, &pSid1);
        if ( ObjectProperties >= 0 )
        {
          v15 = EqualSid(pSid1, Sid);
          v17 = pSid1;
          if ( v15 )
          {
            *(_BYTE *)this = 1;
            FreeSid(v17);
            break;
          }
          FreeSid(pSid1);
        }
        v23 = 0;
        v16 = wcslen((const unsigned __int16 *)v10);
        v10 += v16 + 1;
        v9 -= 2 * v16 + 2;
      }
      FreeSid(Sid);
    }
    goto LABEL_22;
  }
  return ObjectProperties;
}
