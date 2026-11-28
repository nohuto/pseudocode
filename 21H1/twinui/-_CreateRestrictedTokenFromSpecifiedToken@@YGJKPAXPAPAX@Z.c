/*
 * XREFs of ?_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z @ 0x103CF7D9
 * Callers:
 *     ?_CreateRestrictedToken@@YGJ_NPAPAX@Z @ 0x103CF777 (-_CreateRestrictedToken@@YGJ_NPAPAX@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?AdjustTokenIntegrity@@YGJKPAX@Z @ 0x103CF6C3 (-AdjustTokenIntegrity@@YGJKPAX@Z.c)
 */

int __userpurge _CreateRestrictedTokenFromSpecifiedToken@<eax>(
        void *a1@<edx>,
        DWORD a2@<ecx>,
        DWORD *a3,
        void *a4,
        void **a5)
{
  int v5; // esi
  _SID_AND_ATTRIBUTES *p_SidsToDisable; // ebx
  unsigned int v7; // edi
  signed int LastError; // eax
  bool v9; // sf
  signed int v10; // eax
  bool v11; // sf
  unsigned int v13; // [esp+0h] [ebp-20h]
  void **v14; // [esp+4h] [ebp-1Ch]
  _SID_AND_ATTRIBUTES SidsToDisable; // [esp+Ch] [ebp-14h] BYREF
  DWORD v16; // [esp+14h] [ebp-Ch]
  HANDLE ExistingTokenHandle; // [esp+18h] [ebp-8h]
  DWORD cbSid; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  ExistingTokenHandle = a1;
  *a3 = 0;
  p_SidsToDisable = &SidsToDisable;
  SidsToDisable.Sid = 0;
  SidsToDisable.Attributes = 0;
  v16 = a2;
  v7 = 0;
  do
  {
    if ( v7 >= 1 )
      break;
    cbSid = 68;
    v5 = CTCoAllocPolicy::Alloc(1, (void *)0x44, &p_SidsToDisable->Sid, v13, v14);
    if ( v5 >= 0 )
    {
      if ( CreateWellKnownSid((WELL_KNOWN_SID_TYPE)dword_10094868[v7], 0, p_SidsToDisable->Sid, &cbSid) )
      {
        v5 = 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        v9 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
          v5 = -2147467259;
      }
    }
    ++v7;
    ++p_SidsToDisable;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    if ( CreateRestrictedToken(ExistingTokenHandle, 1u, 1u, &SidsToDisable, 0, 0, 0, 0, (PHANDLE)&cbSid) )
    {
      v5 = AdjustTokenIntegrity(v16, (void *)cbSid);
      if ( v5 < 0 )
        CloseHandle((HANDLE)cbSid);
      else
        *a3 = cbSid;
    }
    else
    {
      v10 = GetLastError();
      v5 = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v5 = (unsigned __int16)v10 | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v5 = -2147467259;
    }
  }
  CoTaskMemFree(SidsToDisable.Sid);
  return v5;
}
