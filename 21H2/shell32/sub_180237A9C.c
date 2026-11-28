/*
 * XREFs of sub_180237A9C @ 0x180237A9C
 * Callers:
 *     sub_180232464 @ 0x180232464 (sub_180232464.c)
 *     SHIsFileAvailableOffline @ 0x18023F920 (SHIsFileAvailableOffline.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_18045E9C8 @ 0x18045E9C8 (sub_18045E9C8.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 *     sub_180550480 @ 0x180550480 (sub_180550480.c)
 *     sub_18055095C @ 0x18055095C (sub_18055095C.c)
 * Callees:
 *     sub_1802381F0 @ 0x1802381F0 (sub_1802381F0.c)
 *     sub_18023AA08 @ 0x18023AA08 (sub_18023AA08.c)
 */

__int64 __fastcall sub_180237A9C(__int64 a1)
{
  int v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  if ( (int)sub_18023AA08(a1, 0LL) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = sub_1802381F0(a1, 1LL);
    if ( v2 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(a1 + 88), 0xFFFFFFFF) )
      {
        v2 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v2;
}
