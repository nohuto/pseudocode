/*
 * XREFs of sub_1802B88CC @ 0x1802B88CC
 * Callers:
 *     sub_1802B9900 @ 0x1802B9900 (sub_1802B9900.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1802BA0A8 @ 0x1802BA0A8 (sub_1802BA0A8.c)
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802B88CC(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // ebx
  DWORD ProcessId; // esi
  char *v6; // rcx
  int ContextForProcess; // eax
  unsigned int v8; // ebx
  int IsContextExemptOrEnlightenedAllowed; // eax
  int v10; // edx
  HANDLE Process; // [rsp+20h] [rbp-30h] BYREF
  DWORD v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  if ( !(unsigned int)EdpGetIsManaged(a1) )
    return 0LL;
  Process = 0LL;
  v4 = sub_18057988C(v2, 0LL, &Process);
  if ( v4 < 0 )
    ProcessId = v12;
  else
    ProcessId = GetProcessId(Process);
  v6 = (char *)Process;
  Process = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  if ( v4 < 0 )
  {
    sub_180121B74((int)retaddr, 219, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", v4);
    return 0LL;
  }
  v13 = 0LL;
  ContextForProcess = EdpGetContextForProcess(ProcessId, &v13);
  v8 = ContextForProcess;
  if ( ContextForProcess >= 0 )
  {
    pv = 0LL;
    sub_1800AF488(&pv, 0LL);
    IsContextExemptOrEnlightenedAllowed = sub_1802BA0A8(a1, &pv);
    v8 = IsContextExemptOrEnlightenedAllowed;
    if ( IsContextExemptOrEnlightenedAllowed >= 0 )
    {
      IsContextExemptOrEnlightenedAllowed = EdpIsContextExemptOrEnlightenedAllowed(pv, v13, &v12);
      v8 = IsContextExemptOrEnlightenedAllowed;
      if ( IsContextExemptOrEnlightenedAllowed >= 0 )
      {
        if ( v12 == 1 )
        {
          v8 = 0;
          goto LABEL_22;
        }
        IsContextExemptOrEnlightenedAllowed = EdpCheckAccessForContext(pv, v13, &v12);
        v8 = IsContextExemptOrEnlightenedAllowed;
        if ( IsContextExemptOrEnlightenedAllowed >= 0 )
        {
          v8 = v12 != 1 ? 0x80070005 : 0;
LABEL_22:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_24;
        }
        v10 = 239;
      }
      else
      {
        v10 = 232;
      }
    }
    else
    {
      v10 = 229;
    }
    sub_1800D1940(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      IsContextExemptOrEnlightenedAllowed);
    goto LABEL_22;
  }
  sub_1800D1940((int)retaddr, 226, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", ContextForProcess);
LABEL_24:
  if ( v13 )
    EdpFreeContext(v13);
  return v8;
}
