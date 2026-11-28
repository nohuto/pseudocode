/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z @ 0x1010725D
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x1010716C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(void *a1, __int32 *a2)
{
  DWORD v4; // eax
  int v6; // edx
  DWORD v7; // eax
  void *v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  const char *v10; // [esp+8h] [ebp-Ch]
  __int32 v11; // [esp+Ch] [ebp-8h] BYREF
  __int32 PreviousCount; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v4 = WaitForSingleObject(a1, 0);
  if ( v4 == -1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"wil",
             v8,
             (unsigned int)v9,
             v10);
  if ( v4 && v4 != 258 )
  {
    v6 = 150;
    goto LABEL_22;
  }
  PreviousCount = 0;
  if ( v4 )
  {
    v11 = 0;
    if ( ReleaseSemaphore(a1, 1, &v11) )
    {
      if ( v11 )
      {
        v6 = 174;
        goto LABEL_22;
      }
      if ( ReleaseSemaphore(a1, 1, 0) || GetLastError() != 298 )
      {
        v6 = 177;
        goto LABEL_22;
      }
      v7 = WaitForSingleObject(a1, 0);
      if ( v7 != -1 )
      {
        if ( v7 )
        {
          v6 = 181;
          goto LABEL_22;
        }
LABEL_7:
        *a2 = PreviousCount;
        return 0;
      }
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"wil",
             v8,
             (unsigned int)v9,
             v10);
  }
  if ( !ReleaseSemaphore(a1, 1, &PreviousCount) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"wil",
             v8,
             (unsigned int)v9,
             v10);
  ++PreviousCount;
  if ( !ReleaseSemaphore(a1, 1, 0) && GetLastError() == 298 )
    goto LABEL_7;
  v6 = 163;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"wil",
    (void *)0x8000FFFF,
    (unsigned int)v8,
    v9,
    (int)v10);
  return -2147418113;
}
