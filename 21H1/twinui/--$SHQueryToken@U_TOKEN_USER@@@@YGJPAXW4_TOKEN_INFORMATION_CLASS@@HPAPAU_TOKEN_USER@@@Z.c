/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x100B14FF
 * Callers:
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x101A63DA (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x100B1587 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 */

int __userpurge SHQueryToken<_TOKEN_USER>@<eax>(unsigned int a1@<edi>, unsigned int a2@<esi>, int a3, _DWORD *a4)
{
  int result; // eax
  int LastError; // esi
  void *v6; // edi
  bool v7; // sf
  int v8; // eax
  void **v10; // [esp-4h] [ebp-18h]
  int v11; // [esp+0h] [ebp-14h]
  void **v12; // [esp+0h] [ebp-14h]
  void **TokenHandle; // [esp+4h] [ebp-10h]
  HANDLE TokenHandlea; // [esp+4h] [ebp-10h]
  HANDLE hObject; // [esp+8h] [ebp-Ch] BYREF
  LPVOID TokenInformation; // [esp+Ch] [ebp-8h] BYREF
  DWORD TokenInformationLength; // [esp+10h] [ebp-4h] BYREF

  hObject = 0;
  *a4 = 0;
  result = SHOpenEffectiveToken(&hObject, v11, TokenHandle);
  if ( result < 0 )
    return result;
  TokenHandlea = hObject;
  TokenInformationLength = 2048;
  LastError = CTLocalAllocPolicy::Alloc(64, (void *)0x800, &TokenInformation, a2, v12);
  if ( LastError >= 0 )
  {
    v6 = TokenInformation;
    if ( !GetTokenInformation(
            TokenHandlea,
            TokenUser,
            TokenInformation,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError == 122 )
      {
        LocalFree(v6);
        v8 = CTLocalAllocPolicy::Alloc(64, (void *)TokenInformationLength, &TokenInformation, a1, v10);
        v6 = TokenInformation;
        LastError = v8;
        if ( v8 < 0 )
          goto LABEL_11;
        if ( GetTokenInformation(
               TokenHandlea,
               TokenUser,
               TokenInformation,
               TokenInformationLength,
               &TokenInformationLength) )
        {
          goto LABEL_4;
        }
        LastError = GetLastError();
      }
      v7 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_5:
        if ( !v7 )
        {
          *a4 = v6;
          goto LABEL_7;
        }
LABEL_11:
        LocalFree(v6);
        goto LABEL_7;
      }
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_4:
    v7 = LastError < 0;
    goto LABEL_5;
  }
LABEL_7:
  if ( hObject )
    CloseHandle(hObject);
  return LastError;
}
