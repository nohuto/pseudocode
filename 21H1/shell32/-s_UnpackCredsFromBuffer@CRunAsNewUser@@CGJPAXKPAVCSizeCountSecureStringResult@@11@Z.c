/*
 * XREFs of ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QAEJK@Z @ 0x69A1EB3B (-Allocate@CSizeCountSecureStringResult@@QAEJK@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AAEXXZ @ 0x69A1F15E (-_SecureFree@CSizeCountSecureStringResult@@AAEXXZ.c)
 *     ?s_GetUnpackedBufferSizeHelper@CRunAsNewUser@@CGJPAXKPAK11@Z @ 0x69A1F2AD (-s_GetUnpackedBufferSizeHelper@CRunAsNewUser@@CGJPAXKPAK11@Z.c)
 */

int __userpurge CRunAsNewUser::s_UnpackCredsFromBuffer@<eax>(
        DWORD a1@<edx>,
        void *a2@<ecx>,
        CSizeCountSecureStringResult *a3,
        CSizeCountSecureStringResult *a4,
        struct CSizeCountSecureStringResult *a5,
        struct CSizeCountSecureStringResult *a6,
        struct CSizeCountSecureStringResult *a7)
{
  int UnpackedBufferSizeHelper; // esi
  signed int v8; // eax
  signed int LastError; // eax
  bool v10; // sf
  unsigned int *v12; // [esp+0h] [ebp-3Ch]
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  unsigned int *v14; // [esp+4h] [ebp-38h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-38h]
  char *v17; // [esp+18h] [ebp-24h] BYREF
  PVOID pAuthBuffer; // [esp+1Ch] [ebp-20h]
  DWORD pcchMaxPassword; // [esp+20h] [ebp-1Ch] BYREF
  DWORD pcchMaxDomainName; // [esp+24h] [ebp-18h] BYREF
  DWORD pcchMaxUserName[4]; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+38h] [ebp-4h]

  pAuthBuffer = a2;
  UnpackedBufferSizeHelper = CRunAsNewUser::s_GetUnpackedBufferSizeHelper(
                               a1,
                               a2,
                               pcchMaxUserName,
                               &pcchMaxDomainName,
                               &pcchMaxPassword,
                               v12,
                               v14);
  if ( UnpackedBufferSizeHelper >= 0 )
  {
    UnpackedBufferSizeHelper = CSizeCountSecureStringResult::Allocate((char **)a3, (char *)pcchMaxUserName[0]);
    if ( UnpackedBufferSizeHelper >= 0 )
    {
      UnpackedBufferSizeHelper = CSizeCountSecureStringResult::Allocate((char **)a4, (char *)pcchMaxDomainName);
      if ( UnpackedBufferSizeHelper >= 0 )
      {
        UnpackedBufferSizeHelper = CSizeCountSecureStringResult::Allocate((char **)a5, (char *)pcchMaxPassword);
        if ( UnpackedBufferSizeHelper >= 0 )
        {
          if ( CredUnPackAuthenticationBufferW(
                 1u,
                 pAuthBuffer,
                 a1,
                 *((LPWSTR *)a3 + 1),
                 pcchMaxUserName,
                 *((LPWSTR *)a4 + 1),
                 &pcchMaxDomainName,
                 *((LPWSTR *)a5 + 1),
                 &pcchMaxPassword) )
          {
            if ( !**((_WORD **)a4 + 1) || !pcchMaxDomainName )
            {
              UnpackedBufferSizeHelper = CSizeCountSecureStringResult::Allocate((char **)a4, (char *)pcchMaxUserName[0]);
              if ( UnpackedBufferSizeHelper >= 0 )
              {
                v17 = 0;
                pAuthBuffer = 0;
                v22 = 0;
                UnpackedBufferSizeHelper = CSizeCountSecureStringResult::Allocate(&v17, *(char **)a3);
                if ( UnpackedBufferSizeHelper >= 0 )
                {
                  UnpackedBufferSizeHelper = StringCchCopyW(
                                               (int)v17,
                                               (char *)pAuthBuffer,
                                               *((unsigned __int16 **)a3 + 1),
                                               v13,
                                               v15);
                  if ( UnpackedBufferSizeHelper >= 0 )
                  {
                    v8 = CredUIParseUserNameW(
                           (PCWSTR)pAuthBuffer,
                           *((WCHAR **)a3 + 1),
                           pcchMaxUserName[0],
                           *((WCHAR **)a4 + 1),
                           pcchMaxUserName[0]);
                    UnpackedBufferSizeHelper = v8;
                    if ( v8 > 0 )
                      UnpackedBufferSizeHelper = (unsigned __int16)v8 | 0x80070000;
                  }
                }
                v22 = 1;
                CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v17);
              }
            }
          }
          else
          {
            LastError = GetLastError();
            UnpackedBufferSizeHelper = LastError;
            v10 = LastError < 0;
            if ( LastError > 0 )
            {
              UnpackedBufferSizeHelper = (unsigned __int16)LastError | 0x80070000;
              v10 = 1;
            }
            if ( !v10 )
              return -2147467259;
          }
        }
      }
    }
  }
  return UnpackedBufferSizeHelper;
}
