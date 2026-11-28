/*
 * XREFs of ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180202BC0
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x180202E1C (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetCachedProfileType(unsigned int *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  BOOL v4; // eax
  bool v5; // si
  signed int v6; // ecx
  signed int LastError; // eax
  int Parameter; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0;
  Parameter = 0;
  CurrentThread = GetCurrentThread();
  v4 = OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle);
  v5 = v4;
  if ( v4 )
    CloseHandle(TokenHandle);
  if ( v5 )
  {
    if ( GetProfileType((DWORD *)&TokenHandle) )
    {
      v6 = 0;
    }
    else
    {
      LastError = GetLastError();
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = LastError;
      if ( v6 >= 0 )
        v6 = -2147467259;
    }
    if ( v6 >= 0 )
      v1 = (unsigned int)TokenHandle;
  }
  else
  {
    InitOnceExecuteOnce(&InitOnce, lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_, &Parameter, 0LL);
    v6 = Parameter;
    if ( Parameter >= 0 )
      v1 = dword_180350EBC;
  }
  *a1 = v1;
  return (unsigned int)v6;
}
