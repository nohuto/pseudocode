/*
 * XREFs of sub_18024495C @ 0x18024495C
 * Callers:
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180449B20 @ 0x180449B20 (sub_180449B20.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18024495C(LPVOID lpTlsValue)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  AcquireSRWLockExclusive(&stru_1807068C8);
  v3 = dword_1807055EC;
  if ( dword_1807055EC )
    goto LABEL_11;
  v3 = TlsAlloc();
  dword_1807055EC = v3;
  if ( v3 == -1 )
  {
    v2 = sub_1800B4744();
    v3 = dword_1807055EC;
  }
  dword_1807068D0 = 0;
  if ( !v2 )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_1807068D0;
    else
      v2 = sub_1800B4744();
  }
  ReleaseSRWLockExclusive(&stru_1807068C8);
  return v2;
}
