/*
 * XREFs of sub_1802AED0C @ 0x1802AED0C
 * Callers:
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1802AE380 @ 0x1802AE380 (sub_1802AE380.c)
 *     sub_18057B0B0 @ 0x18057B0B0 (sub_18057B0B0.c)
 */

__int64 __fastcall sub_1802AED0C(IID *ObjectCLSID, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v6; // ebx
  HANDLE CurrentThread; // rax

  *a5 = 0LL;
  if ( (unsigned int)sub_1802AE380((__int64)ObjectCLSID) )
  {
    return (unsigned int)sub_180098EA4(ObjectCLSID, 0LL, 4u, 1, 3u, (IID *)&stru_180635AB0, a5);
  }
  else
  {
    *a5 = 0LL;
    if ( ImpersonateSelf(SecurityImpersonation) || (v6 = sub_1800B4744(), v6 >= 0) )
    {
      CurrentThread = GetCurrentThread();
      v6 = sub_18057B0B0(CurrentThread);
      if ( v6 >= 0 )
        v6 = sub_180098EA4(ObjectCLSID, 0LL, 0x100004u, 1, 3u, (IID *)&stru_180635AB0, a5);
      if ( !RevertToSelf() )
        RaiseException(0x40000015u, 1u, 0, 0LL);
    }
  }
  return (unsigned int)v6;
}
