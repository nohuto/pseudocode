/*
 * XREFs of sub_1804CB3D0 @ 0x1804CB3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A270 @ 0x18006A270 (sub_18006A270.c)
 */

__int64 __fastcall sub_1804CB3D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 2;
  if ( (unsigned int)sub_18006A270() && GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0) )
    *a4 = 0;
  return 0LL;
}
