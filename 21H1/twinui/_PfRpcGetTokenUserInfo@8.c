/*
 * XREFs of _PfRpcGetTokenUserInfo@8 @ 0x100E8FA7
 * Callers:
 *     _PfRpcClientBind@8 @ 0x100AF3CF (_PfRpcClientBind@8.c)
 * Callees:
 *     <none>
 */

int __usercall PfRpcGetTokenUserInfo@<eax>(_DWORD *a1@<edx>, unsigned int a2@<edi>)
{
  DWORD LastError; // esi
  HANDLE ProcessHeap; // eax
  void *v6; // edi
  HANDLE v7; // eax
  SIZE_T v8; // [esp-8h] [ebp-18h]
  DWORD v9; // [esp+8h] [ebp-8h] BYREF
  DWORD ReturnLength; // [esp+Ch] [ebp-4h] BYREF

  ReturnLength = 0;
  GetTokenInformation((HANDLE)0xFFFFFFFB, TokenUser, 0, 0, &ReturnLength);
  if ( ReturnLength )
  {
    v8 = __PAIR64__(a2, ReturnLength);
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 0, v8);
    if ( v6 )
    {
      if ( GetTokenInformation((HANDLE)0xFFFFFFFB, TokenUser, v6, ReturnLength, &v9) )
      {
        *a1 = v6;
        v6 = 0;
        LastError = 0;
      }
      else
      {
        LastError = 24;
      }
      if ( v6 )
      {
        v7 = GetProcessHeap();
        HeapFree(v7, 0, v6);
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( !LastError )
      return 28;
  }
  return LastError;
}
