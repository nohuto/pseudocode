/*
 * XREFs of ?s_GetUnpackedBufferSizeHelper@CRunAsNewUser@@CGJPAXKPAK11@Z @ 0x69A1F2AD
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge CRunAsNewUser::s_GetUnpackedBufferSizeHelper@<eax>(
        DWORD a1@<edx>,
        void *a2@<ecx>,
        DWORD *pcchMaxUserName,
        DWORD *pcchMaxDomainName,
        DWORD *pcchMaxPassword,
        unsigned int *a6,
        unsigned int *a7)
{
  int v7; // ebx
  signed int LastError; // eax

  v7 = 0;
  *pcchMaxUserName = 0;
  *pcchMaxDomainName = 0;
  *pcchMaxPassword = 0;
  if ( CredUnPackAuthenticationBufferW(1u, a2, a1, 0, pcchMaxUserName, 0, pcchMaxDomainName, 0, pcchMaxPassword) )
    return -2147024891;
  LastError = GetLastError();
  if ( LastError != 122 )
  {
    if ( LastError )
    {
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return LastError;
    }
    else
    {
      return -2147467259;
    }
  }
  return v7;
}
