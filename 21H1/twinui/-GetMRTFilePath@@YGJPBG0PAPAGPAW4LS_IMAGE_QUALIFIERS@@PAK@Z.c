/*
 * XREFs of ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2 (-Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_SSd@28 @ 0x103E7B93 (_WPP_SF_SSd@28.c)
 *     ?_GetImageResourceQualifiers@@YGXPAUIResourceCandidate@@PAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E91E0 (-_GetImageResourceQualifiers@@YGXPAUIResourceCandidate@@PAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 */

HRESULT __userpurge GetMRTFilePath@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  HRESULT v8; // edi
  const unsigned __int16 *v10; // [esp+0h] [ebp-24h]
  enum LS_IMAGE_QUALIFIERS *v11; // [esp+0h] [ebp-24h]
  unsigned __int16 **v12; // [esp+4h] [ebp-20h]
  unsigned int *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  int v16; // [esp+14h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-Ch] BYREF
  int v18; // [esp+1Ch] [ebp-8h] BYREF
  int v19; // [esp+20h] [ebp-4h]

  v19 = a1;
  *(_DWORD *)a3 = 0;
  *(_DWORD *)a4 = 0;
  *a5 = (unsigned __int16 *)100;
  v8 = CoCreateInstance(&CLSID_MrtResourceManager, 0, 1u, &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a2);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_SSd(
          0x18u,
          &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (const unsigned __int16 *)v19,
          a2,
          v8);
    }
    else
    {
      v8 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, int *))(*(_DWORD *)ppv + 28))(
             *(_DWORD *)(*(_DWORD *)ppv + 28),
             ppv,
             &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
             &v14);
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_SSd(
            0x17u,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (const unsigned __int16 *)v19,
            a2,
            v8);
      }
      else
      {
        v8 = _ValidateAndConvertMsAppxUri((const unsigned __int16 *)&pv, v10, v12);
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, int, LPVOID, GUID *, int *))(*(_DWORD *)v14 + 44))(
                 *(_DWORD *)(*(_DWORD *)v14 + 44),
                 v14,
                 pv,
                 &_GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                 &v16);
          if ( v8 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_SSd(
                0x16u,
                &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                (const unsigned __int16 *)v19,
                a2,
                v8);
          }
          else
          {
            v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 24))(
                   *(_DWORD *)(*(_DWORD *)v16 + 24),
                   v16,
                   &v18);
            if ( v8 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                WPP_SF_SSd(
                  0x15u,
                  &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  (const unsigned __int16 *)v19,
                  a2,
                  v8);
            }
            else
            {
              v8 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v18 + 16))(
                     *(_DWORD *)(*(_DWORD *)v18 + 16),
                     v18,
                     a3);
              if ( v8 < 0 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  WPP_SF_SSd(
                    0x14u,
                    &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    (const unsigned __int16 *)v19,
                    a2,
                    v8);
              }
              else
              {
                _GetImageResourceQualifiers((struct IResourceCandidate *)a5, v11, v13);
              }
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
