/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z @ 0x6992E980
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x6992E80F (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(void *a1, __int32 *a2)
{
  DWORD v4; // eax
  DWORD v6; // eax
  void *v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  const char *v9; // [esp+8h] [ebp-10h]
  __int32 v10; // [esp+Ch] [ebp-Ch] BYREF
  __int32 PreviousCount; // [esp+10h] [ebp-8h] BYREF

  v4 = WaitForSingleObject(a1, 0);
  if ( v4 == -1 )
    return wil::details::in1diag3::Return_GetLastError((wil::details::in1diag3 *)"wil", v7, (unsigned int)v8, v9);
  if ( v4 && v4 != 258 )
    goto LABEL_19;
  PreviousCount = 0;
  if ( !v4 )
  {
    if ( ReleaseSemaphore(a1, 1, &PreviousCount) )
    {
      ++PreviousCount;
      if ( !ReleaseSemaphore(a1, 1, 0) && GetLastError() == 298 )
        goto LABEL_7;
      goto LABEL_19;
    }
    return wil::details::in1diag3::Return_GetLastError((wil::details::in1diag3 *)"wil", v7, (unsigned int)v8, v9);
  }
  v10 = 0;
  if ( !ReleaseSemaphore(a1, 1, &v10) )
    return wil::details::in1diag3::Return_GetLastError((wil::details::in1diag3 *)"wil", v7, (unsigned int)v8, v9);
  if ( v10 || ReleaseSemaphore(a1, 1, 0) || GetLastError() != 298 )
    goto LABEL_19;
  v6 = WaitForSingleObject(a1, 0);
  if ( v6 == -1 )
    return wil::details::in1diag3::Return_GetLastError((wil::details::in1diag3 *)"wil", v7, (unsigned int)v8, v9);
  if ( !v6 )
  {
LABEL_7:
    *a2 = PreviousCount;
    return 0;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", (void *)0x8000FFFF, (unsigned int)v7, v8, (int)v9);
  return -2147418113;
}
