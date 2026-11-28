/*
 * XREFs of ?SHCheckPathPermissions@@YGJPBGHKPAK@Z @ 0x69C78D42
 * Callers:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z @ 0x69C7A811 (-_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CheckAccess@CAuth@@QAEJPAXKPAK@Z @ 0x69C762C8 (-CheckAccess@CAuth@@QAEJPAXKPAK@Z.c)
 */

int __userpurge SHCheckPathPermissions@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  unsigned int v12; // [esp+0h] [ebp-30h]
  void **v13; // [esp+4h] [ebp-2Ch]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [esp+14h] [ebp-1Ch] BYREF
  HANDLE hObject; // [esp+18h] [ebp-18h] BYREF
  DWORD nLengthNeeded[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  v6 = 1;
  nLengthNeeded[0] = 0;
  if ( !GetFileSecurityW(a1, 7u, 0, 0, nLengthNeeded) )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( v8 )
    {
      if ( v6 == -2147024774 )
      {
        pSecurityDescriptor = 0;
        v6 = CTLocalAllocPolicy::Alloc(64, (void *)nLengthNeeded[0], &pSecurityDescriptor, v12, v13);
        if ( v6 >= 0 )
        {
          if ( GetFileSecurityW(a1, 7u, pSecurityDescriptor, nLengthNeeded[0], nLengthNeeded) )
          {
            hObject = (HANDLE)-1;
            v17 = 0;
            v6 = CAuth::CheckAccess((CAuth *)&hObject, pSecurityDescriptor, (ACCESS_MASK)a2, a3);
            v17 = 1;
            if ( hObject != (HANDLE)-1 )
              CloseHandle(hObject);
            v17 = -1;
          }
          else
          {
            v9 = GetLastError();
            v6 = v9;
            v10 = v9 < 0;
            if ( v9 > 0 )
            {
              v6 = (unsigned __int16)v9 | 0x80070000;
              v10 = 1;
            }
            if ( !v10 )
              v6 = -2147467259;
          }
          LocalFree(pSecurityDescriptor);
        }
      }
      if ( v6 == -2147024891 )
        return 1;
    }
    else
    {
      return -2147467259;
    }
  }
  return v6;
}
